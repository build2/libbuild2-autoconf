// HAVE__FUTIME

#undef HAVE__FUTIME

/* Check for the _futime() function from <sys/utime.h> which changes the
 * access and modification times of an open file.
 *
 * Available on Windows including MinGW. Not available elsewhere.
 */
#if defined(_WIN32)
#  define HAVE__FUTIME 1
#endif
