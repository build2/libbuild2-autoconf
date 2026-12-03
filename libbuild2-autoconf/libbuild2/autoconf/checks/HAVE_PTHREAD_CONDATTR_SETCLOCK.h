// HAVE_PTHREAD_CONDATTR_SETCLOCK : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

// NOTE: we can only test the minor glibc version and so check for 2.4.

#undef HAVE_PTHREAD_CONDATTR_SETCLOCK

/* Check for the pthread_condattr_setclock() function from <pthread.h> which
 * selects the clock used for the condition variable's timed waits.
 *
 * Available since Linux/glibc 2.3.3, FreeBSD 6.0, OpenBSD 4.7, and NetBSD
 * 7.0 as well as on Linux/musl. On Linux/glibc it is only declared if
 * POSIX.1-2001 is enabled (which is the default unless, for example,
 * -std=c99 is used without any feature test macros). Not available on Mac
 * OS or Windows except MinGW (with winpthreads since Mingw-w64 3.0).
 */
#if BUILD2_AUTOCONF_GLIBC_PREREQ(2, 4)
#  include <features.h> /* __USE_XOPEN2K */
#  ifdef __USE_XOPEN2K
#    define HAVE_PTHREAD_CONDATTR_SETCLOCK 1
#  endif
#elif defined(__MUSL__)                      || \
      BUILD2_AUTOCONF_FREEBSD_PREREQ(6, 0)   || \
      BUILD2_AUTOCONF_OPENBSD_PREREQ(201005) || \
      BUILD2_AUTOCONF_NETBSD_PREREQ(7, 0)    || \
      BUILD2_AUTOCONF_MINGW_PREREQ(3, 0)
#  define HAVE_PTHREAD_CONDATTR_SETCLOCK 1
#endif
