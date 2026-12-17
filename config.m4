PHP_ARG_ENABLE([spirv-cross],
  [whether to enable SPIRV-Cross support],
  [AS_HELP_STRING([--enable-spirv-cross], [Enable the SPIRV-Cross bindings])],
  [no])

PHP_ARG_WITH([spirv-cross-dir],
  [for the SPIRV-Cross installation prefix],
  [AS_HELP_STRING([--with-spirv-cross-dir=DIR],
    [The prefix SPIRV-Cross is installed under (DIR/include/spirv_cross). Default: /opt/homebrew, /usr/local, then /usr])],
  [no],
  [no])

PHP_ARG_ENABLE([spirv-cross-probes],
  [whether to build the SPIRV-Cross probe switch],
  [AS_HELP_STRING([--enable-spirv-cross-probes],
    [Build the PHPSPVC_PROBE_OFF switch that tests/Probes drives: env PHPSPVC_PROBE_OFF=<site id> turns that kept refusal off. Never for a release build])],
  [no],
  [no])

if test "$PHP_SPIRV_CROSS" != "no"; then
  if test "$PHP_SPIRV_CROSS_PROBES" != "no"; then
    AC_DEFINE([PHPSPVC_PROBES], [1], [Kept refusal sites can be turned off through env PHPSPVC_PROBE_OFF])
  fi

  dnl Homebrew installs SPIRV-Cross's static archives and no pkg-config file for its C API; Debian and
  dnl Ubuntu install libspirv-cross-c-shared. The prefix is found by the C API's header.
  AC_MSG_CHECKING([for SPIRV-Cross headers])
  SPVC_DIR=""
  for spvc_prefix in $PHP_SPIRV_CROSS_DIR /opt/homebrew /usr/local /usr; do
    if test "$spvc_prefix" != "no" && test -r "$spvc_prefix/include/spirv_cross/spirv_cross_c.h"; then
      SPVC_DIR=$spvc_prefix
      break
    fi
  done
  if test -z "$SPVC_DIR"; then
    AC_MSG_RESULT([not found])
    AC_MSG_ERROR([SPIRV-Cross headers not found: install SPIRV-Cross (Homebrew: brew install spirv-cross; Debian and Ubuntu: apt install libspirv-cross-c-shared-dev), or pass --with-spirv-cross-dir=DIR])
  fi
  AC_MSG_RESULT([$SPVC_DIR])

  spvc_saved_CPPFLAGS=$CPPFLAGS
  CPPFLAGS="$CPPFLAGS -I$SPVC_DIR/include"

  dnl C API 0.54 is the floor: Ubuntu 24.04's SPIRV-Cross (Vulkan SDK 1.3.239) has it. The stubs bind it.
  AC_MSG_CHECKING([for the SPIRV-Cross C API 0.54 or newer])
  AC_COMPILE_IFELSE([AC_LANG_PROGRAM([[
#include <spirv_cross/spirv_cross_c.h>
#if SPVC_C_API_VERSION_MAJOR != 0 || SPVC_C_API_VERSION_MINOR < 54
#error SPIRV-Cross C API older than 0.54
#endif
  ]], [[]])],
    [AC_MSG_RESULT([yes])],
    [AC_MSG_RESULT([no])
     AC_MSG_ERROR([ext-spirv-cross needs the SPIRV-Cross C API 0.54 or newer])])

  dnl The shared C API library (Debian and Ubuntu) carries every backend. The static archives (Homebrew)
  dnl link backend by backend, then the core, then the C++ runtime.
  if test "$SPVC_DIR" = "/usr"; then
    SPVC_LDFLAGS=""
  else
    SPVC_LDFLAGS="-L$SPVC_DIR/$PHP_LIBDIR"
  fi
  spvc_saved_LIBS=$LIBS
  SPVC_LIBS=""
  AC_MSG_CHECKING([for the SPIRV-Cross libraries])
  for spvc_libs in "-lspirv-cross-c-shared" \
    "-lspirv-cross-c -lspirv-cross-reflect -lspirv-cross-cpp -lspirv-cross-msl -lspirv-cross-hlsl -lspirv-cross-glsl -lspirv-cross-util -lspirv-cross-core -lc++" \
    "-lspirv-cross-c -lspirv-cross-reflect -lspirv-cross-cpp -lspirv-cross-msl -lspirv-cross-hlsl -lspirv-cross-glsl -lspirv-cross-util -lspirv-cross-core -lstdc++ -lm"; do
    LIBS="$SPVC_LDFLAGS $spvc_libs $spvc_saved_LIBS"
    AC_LINK_IFELSE([AC_LANG_PROGRAM([[
#include <spirv_cross/spirv_cross_c.h>
    ]], [[
spvc_context context = 0;
return spvc_context_create(&context) != SPVC_SUCCESS;
    ]])], [SPVC_LIBS="$SPVC_LDFLAGS $spvc_libs"])
    if test -n "$SPVC_LIBS"; then
      break
    fi
  done
  LIBS=$spvc_saved_LIBS
  CPPFLAGS=$spvc_saved_CPPFLAGS
  if test -z "$SPVC_LIBS"; then
    AC_MSG_RESULT([none])
    AC_MSG_ERROR([SPIRV-Cross does not link: on Debian and Ubuntu install libspirv-cross-c-shared-dev])
  fi
  AC_MSG_RESULT([$SPVC_LIBS])

  PHP_ADD_INCLUDE([$SPVC_DIR/include])
  PHP_EVAL_LIBLINE([$SPVC_LIBS], [SPIRV_CROSS_SHARED_LIBADD])

  PHP_NEW_EXTENSION([spirv_cross],
    [src/spirv_cross.c src/runtime.c src/spvc_compiler.c src/spvc_reflection.c src/spvc_msl.c src/spvc_hlsl.c],
    [$ext_shared],, [-DZEND_ENABLE_STATIC_TSRMLS_CACHE=1 -Wall -Wextra])
  PHP_ADD_BUILD_DIR([$ext_builddir/src])

  dnl Export get_module only: the SPIRV-Cross a static link brings in stays local, so another copy
  dnl loaded in the same process never takes its calls. PHP_NEW_EXTENSION sets ext_srcdir.
  case $host_os in
    darwin*)
      SPIRV_CROSS_SHARED_LIBADD="$SPIRV_CROSS_SHARED_LIBADD -Wl,-exported_symbol,_get_module"
      ;;
    *)
      SPIRV_CROSS_SHARED_LIBADD="$SPIRV_CROSS_SHARED_LIBADD -Wl,--version-script=$ext_srcdir/src/spirv_cross.map"
      ;;
  esac
  PHP_SUBST([SPIRV_CROSS_SHARED_LIBADD])
fi
