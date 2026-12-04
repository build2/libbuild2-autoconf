// HAVE_CLOCK_MONOTONIC

#undef HAVE_CLOCK_MONOTONIC

/* Check for the CLOCK_MONOTONIC clock ID from <time.h> which selects the
 * monotonic clock for clock_gettime() and pthread_condattr_setclock().
 *
 * Available on Linux/glibc, Linux/musl, FreeBSD, OpenBSD, NetBSD, and Mac
 * OS (where clock_gettime() is only available since 10.12; see
 * HAVE_CLOCK_GETTIME). Not available on Windows except MinGW (where
 * <time.h> includes the winpthreads <pthread_time.h> that defines it).
 */
#if defined(__linux__)   || \
    defined(__FreeBSD__) || \
    defined(__OpenBSD__) || \
    defined(__NetBSD__)  || \
    defined(__APPLE__)   || \
    defined(__MINGW32__)
/* <time.h> only defines CLOCK_MONOTONIC if POSIX.1b is enabled (which is
 * the default unless, for example, -std=c99 is used without any feature
 * test macros) and so we test the macro itself.
 */
#  include <time.h> /* CLOCK_MONOTONIC */
#  ifdef CLOCK_MONOTONIC
#    define HAVE_CLOCK_MONOTONIC 1
#  endif
#endif
