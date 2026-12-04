// HAVE_BYTESWAP_H : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_BYTESWAP_H

// NOTE: keep consistent with HAVE_BSWAP_{16,32,64}.

/* Check for the <byteswap.h> header which provides the bswap_16(),
 * bswap_32(), and bswap_64() byte-swapping macros.
 *
 * Available on Linux/glibc, Linux/musl, and FreeBSD 13.2. Not available on
 * OpenBSD, NetBSD, Mac OS, or Windows including MinGW.
 */
#if defined(__GLIBC__)                  || \
    defined(__MUSL__)                   || \
    BUILD2_AUTOCONF_FREEBSD_PREREQ(13, 2)
#  define HAVE_BYTESWAP_H 1
#endif
