// HAVE___BUILTIN_ASSUME_ALIGNED

// NOTE: Apple Clang has its own version numbers and so for Clang we test
// the builtin with __has_builtin() instead.

#undef HAVE___BUILTIN_ASSUME_ALIGNED

/* Check for the __builtin_assume_aligned() function which tells the
 * compiler that the pointer it returns is aligned to at least the given
 * number of bytes.
 *
 * Available on Linux/glibc, FreeBSD, OpenBSD, NetBSD, Mac OS, and Windows
 * including MinGW. Supported by GCC 4.7 and Clang 3.6. Not supported by
 * MSVC.
 */
#if defined(__clang__)
#  if defined(__has_builtin)
#    if __has_builtin(__builtin_assume_aligned)
#      define HAVE___BUILTIN_ASSUME_ALIGNED 1
#    endif
#  endif
#elif defined(__GNUC__)
#  if __GNUC__ > 4 || (__GNUC__ == 4 && __GNUC_MINOR__ >= 7)
#    define HAVE___BUILTIN_ASSUME_ALIGNED 1
#  endif
#endif
