// HAVE_CPUID_H

#undef HAVE_CPUID_H

/* Check for the <cpuid.h> header which provides the __get_cpuid() function
 * and the __cpuid() macro for querying x86 processor features.
 *
 * Available on Linux/glibc, FreeBSD, OpenBSD, NetBSD, Mac OS, and Windows
 * including MinGW when targeting x86 or x86-64. Supported by GCC 4.3 and
 * Clang (including clang-cl). Not supported by MSVC (which provides
 * __cpuid() in <intrin.h> instead).
 */
#if defined(__i386__)   || \
    defined(__x86_64__) || \
    defined(_M_IX86)    || \
    defined(_M_X64)
/* Note that some compilers provide this header for every architecture but
 * it fails to compile for non-x86 ones.
 */
#  if defined(__clang__)
#    define HAVE_CPUID_H 1
#  elif defined(__GNUC__)
#    if __GNUC__ > 4 || (__GNUC__ == 4 && __GNUC_MINOR__ >= 3)
#      define HAVE_CPUID_H 1
#    endif
#  endif
#endif
