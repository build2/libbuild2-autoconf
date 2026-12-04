// HAVE_IMMINTRIN_H

#undef HAVE_IMMINTRIN_H

/* Check for the <immintrin.h> header which declares the x86 SIMD
 * intrinsics (SSE through AVX-512).
 *
 * Available on Linux/glibc, FreeBSD, OpenBSD, NetBSD, Mac OS, and Windows
 * including MinGW when targeting x86 or x86-64. Supported by GCC 4.4,
 * Clang, and MSVC (Visual Studio 2012 and later).
 */
#if defined(__i386__)   || \
    defined(__x86_64__) || \
    defined(_M_IX86)    || \
    defined(_M_X64)
/* Note that some compilers provide this header for every architecture but
 * it fails to compile for non-x86 ones.
 */
#  if defined(__clang__)
#    define HAVE_IMMINTRIN_H 1
#  elif defined(__GNUC__)
#    if __GNUC__ > 4 || (__GNUC__ == 4 && __GNUC_MINOR__ >= 4)
#      define HAVE_IMMINTRIN_H 1
#    endif
#  elif defined(_MSC_VER)
#    if _MSC_VER >= 1700
#      define HAVE_IMMINTRIN_H 1
#    endif
#  endif
#endif
