// HAVE_FUNC_ATTRIBUTE_CONSTRUCTOR

#undef HAVE_FUNC_ATTRIBUTE_CONSTRUCTOR

/* Check for the constructor function attribute which makes the function
 * run before main() (or when the shared library is loaded).
 *
 * Available on Linux/glibc, FreeBSD, OpenBSD, NetBSD, Mac OS, and Windows
 * including MinGW. Supported by GCC and Clang (including clang-cl). Not
 * supported by MSVC.
 */
#if defined(__GNUC__) || defined(__clang__)
#  define HAVE_FUNC_ATTRIBUTE_CONSTRUCTOR 1
#endif
