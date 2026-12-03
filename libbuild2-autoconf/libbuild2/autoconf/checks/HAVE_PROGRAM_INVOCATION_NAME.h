// HAVE_PROGRAM_INVOCATION_NAME : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_PROGRAM_INVOCATION_NAME

/* Check for the program_invocation_name variable from <errno.h> which holds
 * the name the program was invoked with.
 *
 * Available on Linux/glibc and Linux/musl but only declared if _GNU_SOURCE
 * is defined. Not available on FreeBSD, OpenBSD, NetBSD, Mac OS, or Windows
 * including MinGW.
 */
/* On glibc we test __USE_GNU, which it derives from _GNU_SOURCE.
 */
#if defined(__GLIBC__)
#  include <features.h> /* __USE_GNU */
#  ifdef __USE_GNU
#    define HAVE_PROGRAM_INVOCATION_NAME 1
#  endif
#elif defined(__MUSL__)
#  ifdef _GNU_SOURCE
#    define HAVE_PROGRAM_INVOCATION_NAME 1
#  endif
#endif
