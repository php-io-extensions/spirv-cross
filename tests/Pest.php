<?php

declare(strict_types=1);

if (! extension_loaded('spirv_cross')) {
    throw new RuntimeException('The spirv_cross extension is not loaded; run ./install-macos.sh or ./install-debian-trixie.sh');
}

/** SpvExecutionModelFragment, from the SPIR-V registry's spirv.h: SPIR-V values cross as ints. */
const SPV_EXECUTION_MODEL_FRAGMENT = 4;

/** SpvDecorationDescriptorSet and SpvDecorationBinding, from spirv.h. */
const SPV_DECORATION_DESCRIPTOR_SET = 34;
const SPV_DECORATION_BINDING = 33;

/** The words of one of SPIRV-Cross's own tests-other/ modules (tests/Fixtures/spirv.php). */
function spirvFixture(string $name): string
{
    static $fixtures = null;
    $fixtures ??= require __DIR__.'/Fixtures/spirv.php';

    return base64_decode($fixtures[$name], true);
}

/**
 * A context with $module parsed and a compiler for $backend made from it, taking the IR as
 * SPIRV-Cross's tests do.
 *
 * @return array{0: spvc_context, 1: spvc_compiler}
 */
function compilerFor(string $module, int $backend, int $mode = SPVC_CAPTURE_MODE_TAKE_OWNERSHIP): array
{
    $words = spirvFixture($module);
    spvc_context_create($context) === SPVC_SUCCESS || throw new RuntimeException('spvc_context_create failed');
    spvc_context_parse_spirv($context, $words, intdiv(strlen($words), 4), $ir) === SPVC_SUCCESS
        || throw new RuntimeException('parse: '.spvc_context_get_last_error_string($context));
    spvc_context_create_compiler($context, $backend, $ir, $mode, $compiler) === SPVC_SUCCESS
        || throw new RuntimeException('create_compiler: '.spvc_context_get_last_error_string($context));

    return [$context, $compiler];
}

const PROBE_SIGSEGV = 11;
const PROBE_SIGBUS = 10;

/**
 * Skips a tests/Probes test unless the loaded ext-spirv-cross is a probe build (--enable-spirv-cross-probes),
 * the only build where env PHPSPVC_PROBE_OFF turns a kept refusal off.
 */
function requireProbeBuild(): void
{
    if (! defined('PHPSPVC_PROBES')) {
        test()->markTestSkipped('ext-spirv-cross is not a probe build (configure --enable-spirv-cross-probes): PHPSPVC_PROBES is undefined');
    }
}

/**
 * Runs $code in a child of this PHP, with no ini file and ext-spirv-cross alone, with this file's helpers
 * defined. The code is a function body: what it returns comes back as 'result' (JSON), a throw as 'threw'
 * ("Class: message"). $siteOff names the kept site env PHPSPVC_PROBE_OFF turns off (a probe build only); null
 * keeps every site. On macOS the child runs under libgmalloc with Zend's allocator off, so a read of freed
 * memory faults.
 *
 * @return array{signal: ?int, exit: ?int, result: mixed, threw: ?string, survived: bool, stdout: string, stderr: string}
 */
function spvcChild(string $code, ?string $siteOff = null): array
{
    $pest = __FILE__;
    $script = <<<PHP
    <?php
    declare(strict_types=1);
    require '{$pest}';
    try {
        \$result = (static function () {
    {$code}
        })();
        echo "\\nRESULT ", json_encode(\$result, JSON_PARTIAL_OUTPUT_ON_ERROR), "\\n";
    } catch (Throwable \$t) {
        echo "\\nREFUSED ", get_class(\$t), ': ', \$t->getMessage(), "\\n";
    }
    echo "SURVIVED\\n";
    PHP;

    $base = tempnam(sys_get_temp_dir(), 'spvc-child');
    $file = $base.'.php';
    file_put_contents($file, $script);

    $env = getenv();
    unset($env['PHPSPVC_PROBE_OFF'], $env['DYLD_INSERT_LIBRARIES'], $env['USE_ZEND_ALLOC']);
    $env['XDEBUG_MODE'] = 'off';
    if (! is_null($siteOff)) {
        $env['PHPSPVC_PROBE_OFF'] = $siteOff;
    }
    if (PHP_OS_FAMILY === 'Darwin') {
        $env['DYLD_INSERT_LIBRARIES'] = '/usr/lib/libgmalloc.dylib';
        $env['USE_ZEND_ALLOC'] = '0';
    }

    $process = proc_open([PHP_BINARY, '-n', '-d', 'memory_limit=256M', '-d', 'extension='.ini_get('extension_dir').'/spirv_cross.so', $file],
        [0 => ['file', '/dev/null', 'r'], 1 => ['pipe', 'w'], 2 => ['pipe', 'w']], $pipes, null, $env);
    $stdout = (string) stream_get_contents($pipes[1]);
    $stderr = (string) stream_get_contents($pipes[2]);
    fclose($pipes[1]);
    fclose($pipes[2]);
    do {
        $status = proc_get_status($process);
    } while ($status['running'] && usleep(10_000) === null);
    proc_close($process);
    @unlink($base);
    @unlink($file);

    return [
        'signal' => $status['signaled'] ? $status['termsig'] : null,
        'exit' => $status['signaled'] ? null : $status['exitcode'],
        'result' => preg_match('/^RESULT (.*)$/m', $stdout, $m) === 1 ? json_decode($m[1], true) : null,
        'threw' => preg_match('/^REFUSED (.*)$/m', $stdout, $m) === 1 ? $m[1] : null,
        'survived' => str_contains($stdout, "SURVIVED\n"),
        'stdout' => $stdout,
        'stderr' => $stderr,
    ];
}

/** Compiles, and answers the source or throws with the context's last error. */
function compiled(spvc_context $context, spvc_compiler $compiler): string
{
    spvc_compiler_compile($compiler, $source) === SPVC_SUCCESS
        || throw new RuntimeException('compile: '.spvc_context_get_last_error_string($context));

    return $source;
}
