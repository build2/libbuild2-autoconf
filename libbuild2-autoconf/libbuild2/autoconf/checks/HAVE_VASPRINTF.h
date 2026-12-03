// HAVE_VASPRINTF : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_VASPRINTF

/* Check for the vasprintf() function from <stdio.h> which prints to a newly
 * allocated string.
 *
 * Available since Linux/glibc 2.1, FreeBSD 2.2, OpenBSD 2.9, and NetBSD 1.4
 * as well as on Linux/musl and Mac OS, but only declared with the system's
 * extensions: on Linux/glibc with _GNU_SOURCE (or, since 2.26, with
 * __STDC_WANT_LIB_EXT2__ and, since 2.38, also with the default
 * extensions), on Linux/musl with _GNU_SOURCE or _BSD_SOURCE (the default),
 * and on the BSDs and Mac OS unless a strict standard mode is requested
 * with, for example, _POSIX_C_SOURCE. Not available on Windows except MinGW
 * (since Mingw-w64 3.0, with _GNU_SOURCE).
 */
#if BUILD2_AUTOCONF_GLIBC_PREREQ(2, 1)
#  include <features.h> /* __USE_GNU, __USE_MISC */
#  if defined(__USE_GNU)           || \
      (BUILD2_AUTOCONF_GLIBC_PREREQ(2, 26) && \
       defined(__STDC_WANT_LIB_EXT2__)     && \
       __STDC_WANT_LIB_EXT2__ > 0) || \
      (BUILD2_AUTOCONF_GLIBC_PREREQ(2, 38) && \
       defined(__USE_MISC))
#    define HAVE_VASPRINTF 1
#  endif
#elif defined(__MUSL__)
#  include <features.h> /* _BSD_SOURCE */
#  if defined(_GNU_SOURCE) || defined(_BSD_SOURCE)
#    define HAVE_VASPRINTF 1
#  endif
#elif BUILD2_AUTOCONF_FREEBSD_PREREQ(2, 2) || \
      BUILD2_AUTOCONF_OPENBSD_PREREQ(200106)
#  include <sys/cdefs.h> /* __BSD_VISIBLE */
#  if __BSD_VISIBLE
#    define HAVE_VASPRINTF 1
#  endif
#elif BUILD2_AUTOCONF_NETBSD_PREREQ(1, 4)
#  include <sys/featuretest.h> /* _NETBSD_SOURCE */
#  ifdef _NETBSD_SOURCE
#    define HAVE_VASPRINTF 1
#  endif
#elif defined(BUILD2_AUTOCONF_MACOS)
#  include <sys/cdefs.h> /* __DARWIN_C_LEVEL */
#  if __DARWIN_C_LEVEL >= __DARWIN_C_FULL
#    define HAVE_VASPRINTF 1
#  endif
#elif BUILD2_AUTOCONF_MINGW_PREREQ(3, 0)
#  ifdef _GNU_SOURCE
#    define HAVE_VASPRINTF 1
#  endif
#endif
