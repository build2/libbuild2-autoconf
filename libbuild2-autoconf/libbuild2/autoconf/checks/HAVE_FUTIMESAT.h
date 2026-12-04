// HAVE_FUTIMESAT : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_FUTIMESAT

/* Check for the futimesat() function from <sys/time.h> which changes the
 * access and modification times of a file relative to a directory file
 * descriptor (superseded by utimensat()).
 *
 * Available since Linux/glibc 2.4 but only declared if _GNU_SOURCE is
 * defined, on Linux/musl if _GNU_SOURCE or _BSD_SOURCE (the default) is,
 * and on Solaris. Not available on
 * FreeBSD, OpenBSD, NetBSD, Mac OS, or Windows including MinGW.
 */
/* On glibc we test __USE_GNU, which it derives from _GNU_SOURCE.
 */
#if BUILD2_AUTOCONF_GLIBC_PREREQ(2, 4)
#  include <features.h> /* __USE_GNU */
#  ifdef __USE_GNU
#    define HAVE_FUTIMESAT 1
#  endif
#elif defined(__MUSL__)
#  include <features.h> /* _BSD_SOURCE */
#  if defined(_GNU_SOURCE) || defined(_BSD_SOURCE)
#    define HAVE_FUTIMESAT 1
#  endif
#elif defined(__sun)
#  define HAVE_FUTIMESAT 1
#endif
