// HAVE_UTIMES : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_UTIMES

/* Check for the utimes() function from <sys/time.h> which changes the
 * access and modification times of a file with microsecond resolution.
 *
 * Available on Linux/glibc, Linux/musl, FreeBSD, OpenBSD, NetBSD, Mac OS,
 * and Solaris. On OpenBSD it is only declared if X/Open is enabled and on
 * NetBSD if POSIX.1-2001, X/Open, or the NetBSD extensions are (all of
 * which is the default). Not available on Windows including MinGW.
 */
#if defined(__linux__)   || \
    defined(__FreeBSD__) || \
    defined(__APPLE__)   || \
    defined(__sun)
#  define HAVE_UTIMES 1
#elif defined(__OpenBSD__)
#  include <sys/cdefs.h> /* __XPG_VISIBLE */
#  if __XPG_VISIBLE
#    define HAVE_UTIMES 1
#  endif
#elif defined(__NetBSD__)
#  include <sys/featuretest.h> /* _NETBSD_SOURCE */
#  if defined(_NETBSD_SOURCE)          || \
      (_POSIX_C_SOURCE - 0) >= 200112L || \
      defined(_XOPEN_SOURCE)
#    define HAVE_UTIMES 1
#  endif
#endif
