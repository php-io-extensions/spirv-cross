<?php

declare(strict_types=1);

// Site spvc-spirv-word-count (outcome 1): spvc_context_parse_spirv reads $word_count words from $spirv.
// A count past the string's end reads memory the string does not own.

beforeEach(fn () => requireProbeBuild());

it('refuses a word count past the end of the module, which SPIRV-Cross reads past without the refusal', function (): void {
    $code = <<<'PHP'
        spvc_context_create($context);
        $words = str_repeat("\x07\x23\x02\x03", 4);

        // 256 MiB of words: SPIRV-Cross allocates its copy and reads that far past the 16-byte string.
        return spvc_context_parse_spirv($context, $words, 1 << 26, $ir);
    PHP;

    $kept = spvcChild($code);
    $off = spvcChild($code, 'spvc-spirv-word-count');

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe('ValueError: spvc_context_parse_spirv(): Argument #3 ($word_count) must be between 0 and 4, the words $spirv holds')
        ->and($off['survived'])->toBeFalse();
});
