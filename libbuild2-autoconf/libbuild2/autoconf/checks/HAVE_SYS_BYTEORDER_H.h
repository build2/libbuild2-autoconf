// HAVE_SYS_BYTEORDER_H

#undef HAVE_SYS_BYTEORDER_H

/* Check for the <sys/byteorder.h> header which provides the BSWAP_16(),
 * BSWAP_32(), and BSWAP_64() byte-swapping macros.
 *
 * Available on Solaris and illumos. Not available on Linux/glibc, FreeBSD,
 * OpenBSD, NetBSD, Mac OS, or Windows including MinGW.
 */
#if defined(__sun)
#  define HAVE_SYS_BYTEORDER_H 1
#endif
