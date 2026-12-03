// HAVE_MALLOC_H : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_MALLOC_H

/* Check for the <malloc.h> header which declares non-standard memory
 * allocation functions (memalign(), _aligned_malloc(), etc).
 *
 * Available on Linux/glibc, Linux/musl, NetBSD, FreeBSD 13.0 (earlier
 * versions provide it but fail with an error), Solaris, and Windows
 * including MinGW. Not available on OpenBSD or Mac OS (which only has
 * <malloc/malloc.h>).
 */
#if defined(__linux__)                    || \
    defined(__NetBSD__)                   || \
    BUILD2_AUTOCONF_FREEBSD_PREREQ(13, 0) || \
    defined(__sun)                        || \
    defined(_WIN32)
#  define HAVE_MALLOC_H 1
#endif
