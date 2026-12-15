PHP_ARG_WITH([yuv],
  [for libyuv support],
  [AS_HELP_STRING([--with-yuv[=DIR]], [Enable the libyuv bindings. DIR holds include/libyuv/version.h])],
  [no])

PHP_ARG_ENABLE([yuv-probes],
  [whether to build the yuv probe switch],
  [AS_HELP_STRING([--enable-yuv-probes], [Build the probe switch. Never for a release build])],
  [no],
  [no])

if test "$PHP_YUV" != "no"; then
  if test "$PHP_YUV_PROBES" != "no"; then
    AC_DEFINE([YUV_PROBES], [1], [Probe builds can turn a refusal off through PHP_YUV_PROBE_OFF])
  fi

  AC_MSG_CHECKING([for libyuv])
  YUV_DIR=
  for i in "$PHP_YUV" "$HOME/.local" /usr/local /usr /opt/homebrew; do
    if test "$i" != "yes" && test -r "$i/include/libyuv/version.h"; then
      YUV_DIR=$i
      break
    fi
  done
  if test -z "$YUV_DIR"; then
    AC_MSG_RESULT([not found])
    AC_MSG_ERROR([include/libyuv/version.h not found. Pass --with-yuv=DIR])
  fi
  AC_MSG_RESULT([$YUV_DIR])

  YUV_LIBDIR=$YUV_DIR/$PHP_LIBDIR
  if test ! -d "$YUV_LIBDIR"; then
    YUV_LIBDIR=$YUV_DIR/lib
  fi

  save_CFLAGS=$CFLAGS
  CFLAGS="$CFLAGS -I$YUV_DIR/include"
  AC_MSG_CHECKING([whether LIBYUV_VERSION >= 1904])
  AC_COMPILE_IFELSE([AC_LANG_SOURCE([
#include <libyuv/version.h>
#if LIBYUV_VERSION < 1904
#error libyuv is older than 1904
#endif
  ])], [
    AC_MSG_RESULT([yes])
  ], [
    AC_MSG_RESULT([no])
    AC_MSG_ERROR([libyuv LIBYUV_VERSION >= 1904 is required])
  ])
  CFLAGS=$save_CFLAGS

  PHP_CHECK_LIBRARY([yuv], [I420ToARGB],
    [
      PHP_ADD_INCLUDE([$YUV_DIR/include])
      PHP_ADD_LIBRARY_WITH_PATH([yuv], [$YUV_LIBDIR], [YUV_SHARED_LIBADD])
    ],
    [AC_MSG_ERROR([libyuv found at $YUV_DIR but I420ToARGB does not link])],
    [-L$YUV_LIBDIR])
  PHP_CHECK_LIBRARY([yuv], [MJPGToI420],
    [AC_DEFINE([HAVE_LIBYUV_MJPG], [1], [libyuv exports MJPGToI420])],
    [],
    [-L$YUV_LIBDIR])
  PHP_SUBST([YUV_SHARED_LIBADD])

  PHP_NEW_EXTENSION([yuv],
    [src/yuv.c src/runtime.c src/constants.c src/tables.c src/cpu.c src/cpu_id.c src/convert_from_argb.c src/planar.c src/convert_argb.c src/convert.c src/convert_from.c src/scale.c src/scale_argb.c src/scale_rgb.c src/scale_uv.c src/rotate.c src/rotate_argb.c src/compare.c src/video.c],
    [$ext_shared],, [-DZEND_ENABLE_STATIC_TSRMLS_CACHE=1])
  PHP_ADD_BUILD_DIR([$ext_builddir/src])
fi
