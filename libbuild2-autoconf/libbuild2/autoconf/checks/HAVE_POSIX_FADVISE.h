// HAVE_POSIX_FADVISE : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_POSIX_FADVISE

/* Check for the posix_fadvise() function from <fcntl.h> which announces the
 * intended pattern of access to the file data.
 *
 * Available since Linux/glibc 2.2, FreeBSD 9.1, and NetBSD 4.0 as well as
 * on Linux/musl. On Linux/glibc and FreeBSD it is only declared if
 * POSIX.1-2001 is enabled (which is the default unless, for example,
 * -std=c99 is used without any feature test macros). Not available on
 * OpenBSD, Mac OS, or Windows including MinGW.
 */
#if BUILD2_AUTOCONF_GLIBC_PREREQ(2, 2)
#  include <features.h> /* __USE_XOPEN2K */
#  ifdef __USE_XOPEN2K
#    define HAVE_POSIX_FADVISE 1
#  endif
#elif BUILD2_AUTOCONF_FREEBSD_PREREQ(9, 1)
#  include <sys/cdefs.h> /* __POSIX_VISIBLE */
#  if __POSIX_VISIBLE >= 200112
#    define HAVE_POSIX_FADVISE 1
#  endif
#elif defined(__MUSL__) || BUILD2_AUTOCONF_NETBSD_PREREQ(4, 0)
#  define HAVE_POSIX_FADVISE 1
#endif
