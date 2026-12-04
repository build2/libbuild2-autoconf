// HAVE_CAP_RIGHTS_LIMIT : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_CAP_RIGHTS_LIMIT

/* Check for the cap_rights_limit() function from <sys/capsicum.h> which
 * limits the operations permitted on a file descriptor in the Capsicum
 * capability mode.
 *
 * Available since FreeBSD 10.2 (10.0 declares it in <sys/capability.h>
 * instead). Not available on Linux/glibc, OpenBSD, NetBSD, Mac OS, or
 * Windows including MinGW.
 */
#if BUILD2_AUTOCONF_FREEBSD_PREREQ(10, 2)
#  define HAVE_CAP_RIGHTS_LIMIT 1
#endif
