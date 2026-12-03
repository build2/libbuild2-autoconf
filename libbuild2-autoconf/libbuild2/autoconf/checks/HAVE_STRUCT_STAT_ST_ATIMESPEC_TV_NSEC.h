// HAVE_STRUCT_STAT_ST_ATIMESPEC_TV_NSEC : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_STRUCT_STAT_ST_ATIMESPEC_TV_NSEC

// NOTE: keep consistent with HAVE_STRUCT_STAT_ST_ATIMENSEC.

/* Check for the st_atimespec.tv_nsec data member in the stat struct.
 *
 * Available on Mac OS unless _POSIX_C_SOURCE is defined without
 * _DARWIN_C_SOURCE. Also available on FreeBSD, OpenBSD, and NetBSD as an
 * alias for st_atim if the BSD extensions are enabled (which is the
 * default). Not available on Linux/glibc or Windows including MinGW.
 */
#if defined(__APPLE__)
#  if !defined(_POSIX_C_SOURCE) || defined(_DARWIN_C_SOURCE)
#    define HAVE_STRUCT_STAT_ST_ATIMESPEC_TV_NSEC 1
#  endif
#elif defined(__FreeBSD__) || defined(__OpenBSD__)
#  include <sys/cdefs.h> /* __BSD_VISIBLE */
#  if __BSD_VISIBLE
#    define HAVE_STRUCT_STAT_ST_ATIMESPEC_TV_NSEC 1
#  endif
#elif defined(__NetBSD__)
#  include <sys/featuretest.h> /* _NETBSD_SOURCE */
#  ifdef _NETBSD_SOURCE
#    define HAVE_STRUCT_STAT_ST_ATIMESPEC_TV_NSEC 1
#  endif
#endif
