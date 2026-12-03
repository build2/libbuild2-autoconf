// HAVE_SYSCTLBYNAME : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_SYSCTLBYNAME

/* Check for the sysctlbyname() function from <sys/sysctl.h> which looks up a
 * system parameter by its name instead of its MIB.
 *
 * Available on FreeBSD (at least since 4.0), NetBSD 2.0, and Mac OS (as
 * well as the other Apple systems). Not available on Linux/glibc, OpenBSD,
 * or Windows including MinGW.
 */
#if BUILD2_AUTOCONF_FREEBSD_PREREQ(4, 0) || \
    BUILD2_AUTOCONF_NETBSD_PREREQ(2, 0)  || \
    defined(__APPLE__)
#  define HAVE_SYSCTLBYNAME 1
#endif
