// HAVE_BSWAP_32 : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_BSWAP_32

// NOTE: keep consistent with HAVE_BYTESWAP_H.

/* Check for the bswap_32() macro from <byteswap.h> which swaps the byte
 * order of a 32-bit integer.
 *
 * Available on Linux/glibc, Linux/musl, and FreeBSD 13.2. Not available on
 * OpenBSD, NetBSD, Mac OS, or Windows including MinGW.
 */
#if defined(__GLIBC__)                  || \
    defined(__MUSL__)                   || \
    BUILD2_AUTOCONF_FREEBSD_PREREQ(13, 2)
#  define HAVE_BSWAP_32 1
#endif
