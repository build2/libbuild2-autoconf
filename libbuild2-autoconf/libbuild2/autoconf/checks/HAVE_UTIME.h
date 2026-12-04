// HAVE_UTIME

#undef HAVE_UTIME

/* Check for the utime() function from <utime.h> which changes the access
 * and modification times of a file with second resolution.
 *
 * Available on Linux/glibc, Linux/musl, FreeBSD, OpenBSD, NetBSD, Mac OS,
 * and Solaris. Not available on Windows except MinGW (MSVC only provides
 * <sys/utime.h>; see HAVE__FUTIME).
 */
#if defined(__linux__)   || \
    defined(__FreeBSD__) || \
    defined(__OpenBSD__) || \
    defined(__NetBSD__)  || \
    defined(__APPLE__)   || \
    defined(__sun)       || \
    defined(__MINGW32__)
#  define HAVE_UTIME 1
#endif
