// HAVE_WCWIDTH : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_WCWIDTH

/* Check for the wcwidth() function from <wchar.h> which returns the number
 * of columns needed to display a wide character.
 *
 * Available on Linux/glibc, Linux/musl, FreeBSD, OpenBSD, NetBSD, and Mac
 * OS, but only declared if X/Open is enabled on Linux/glibc (for example,
 * with _GNU_SOURCE or _XOPEN_SOURCE) and FreeBSD (the default), on
 * Linux/musl if X/Open or the GNU or BSD extensions are (_BSD_SOURCE is the
 * default), and on NetBSD if POSIX.1-2001, X/Open 6, or the NetBSD
 * extensions are (the default). Not available on Windows including MinGW.
 */
#if defined(__GLIBC__)
#  include <features.h> /* __USE_XOPEN */
#  ifdef __USE_XOPEN
#    define HAVE_WCWIDTH 1
#  endif
#elif defined(__MUSL__)
#  include <features.h> /* _BSD_SOURCE */
#  if defined(_XOPEN_SOURCE) || \
      defined(_GNU_SOURCE)   || \
      defined(_BSD_SOURCE)
#    define HAVE_WCWIDTH 1
#  endif
#elif defined(__FreeBSD__)
#  include <sys/cdefs.h> /* __XSI_VISIBLE */
#  if __XSI_VISIBLE
#    define HAVE_WCWIDTH 1
#  endif
#elif defined(__NetBSD__)
#  include <sys/featuretest.h> /* _NETBSD_SOURCE */
#  if defined(_NETBSD_SOURCE)          || \
      (_POSIX_C_SOURCE - 0) >= 200112L || \
      (_XOPEN_SOURCE - 0) >= 600
#    define HAVE_WCWIDTH 1
#  endif
#elif defined(__OpenBSD__) || defined(BUILD2_AUTOCONF_MACOS)
#  define HAVE_WCWIDTH 1
#endif
