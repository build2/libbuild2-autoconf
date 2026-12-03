// HAVE_HWCAP_CRC32 : BUILD2_AUTOCONF_LIBC_VERSION

#ifndef BUILD2_AUTOCONF_LIBC_VERSION
#  error BUILD2_AUTOCONF_LIBC_VERSION appears to be conditionally included
#endif

#undef HAVE_HWCAP_CRC32

/* Check for the HWCAP_CRC32 macro from <sys/auxv.h> which is the AT_HWCAP
 * bit of the ARMv8 CRC32 instructions.
 *
 * Available on 64-bit ARM since Linux/glibc 2.24, FreeBSD 12.2, and
 * OpenBSD 7.6 as well as on Linux/musl. Not available on NetBSD, Mac OS,
 * or Windows including MinGW.
 */
#if BUILD2_AUTOCONF_GLIBC_PREREQ(2, 16)   || \
    defined(__MUSL__)                     || \
    BUILD2_AUTOCONF_FREEBSD_PREREQ(12, 0) || \
    BUILD2_AUTOCONF_OPENBSD_PREREQ(202410)
/* The macro is only defined on 64-bit ARM (32-bit ARM has HWCAP2_CRC32)
 * and with earlier glibc versions only in the kernel's <asm/hwcap.h>. So
 * we include the header wherever it exists and test the macro itself.
 */
#  include <sys/auxv.h> /* HWCAP_CRC32 */
#  ifdef HWCAP_CRC32
#    define HAVE_HWCAP_CRC32 1
#  endif
#endif
