// HAVE_ALLOCA

#undef HAVE_ALLOCA

/* Check for the alloca() function which allocates memory in the stack frame
 * of the caller.
 *
 * Available on Linux/glibc, Linux/musl, and Mac OS from <alloca.h> (see
 * HAVE_ALLOCA_H), on FreeBSD, OpenBSD, and NetBSD from <stdlib.h>, on
 * Solaris, and on Windows including MinGW from <malloc.h> (where MSVC
 * names it _alloca()).
 */
#if defined(__linux__)   || \
    defined(__FreeBSD__) || \
    defined(__OpenBSD__) || \
    defined(__NetBSD__)  || \
    defined(__APPLE__)   || \
    defined(__sun)       || \
    defined(_WIN32)
#  define HAVE_ALLOCA 1
#endif
