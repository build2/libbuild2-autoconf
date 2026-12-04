// HAVE_PLEDGE : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_PLEDGE

/* Check for the pledge() function from <unistd.h> which restricts the
 * system operations available to the process.
 *
 * Available since OpenBSD 5.9 but only declared if the BSD extensions are
 * enabled (which is the default). Not available on Linux/glibc, FreeBSD,
 * NetBSD, Mac OS, or Windows including MinGW.
 */
#if BUILD2_AUTOCONF_OPENBSD_PREREQ(201603)
#  include <sys/cdefs.h> /* __BSD_VISIBLE */
#  if __BSD_VISIBLE
#    define HAVE_PLEDGE 1
#  endif
#endif
