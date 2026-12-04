// HAVE_OPTRESET : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_OPTRESET

/* Check for the optreset variable from <getopt.h> which resets the state of
 * getopt() and getopt_long() when set to 1.
 *
 * Available on FreeBSD, OpenBSD, NetBSD, and Mac OS. Not available on
 * Linux/glibc (which resets the state when optind is set to 0 instead),
 * Linux/musl, or Windows including MinGW.
 */
#if defined(__FreeBSD__) || \
    defined(__OpenBSD__) || \
    defined(__NetBSD__)  || \
    defined(BUILD2_AUTOCONF_MACOS)
#  define HAVE_OPTRESET 1
#endif
