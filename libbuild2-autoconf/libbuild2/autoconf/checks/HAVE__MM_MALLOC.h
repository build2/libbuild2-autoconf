// HAVE__MM_MALLOC

// NOTE: MinGW's <malloc.h> includes the compiler's <mm_malloc.h> on x86.

#undef HAVE__MM_MALLOC

/* Check for the _mm_malloc() function from <malloc.h> which allocates
 * aligned memory (to be freed with _mm_free()).
 *
 * Not available on Linux/glibc, FreeBSD, OpenBSD, NetBSD, Mac OS, or
 * Windows except MinGW (when targeting x86 or x86-64).
 */
#if defined(__MINGW32__) && (defined(__i386__) || defined(__x86_64__))
#  define HAVE__MM_MALLOC 1
#endif
