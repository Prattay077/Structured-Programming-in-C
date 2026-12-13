/* Unsigned Type Limits
 * A standalone practice exercise. Compile this file on its own.
 */
#if defined(__MINGW32__)
#define __USE_MINGW_ANSI_STDIO 1
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>





int main(void)
{
    printf("unsigned short: 0 to %u\n", (unsigned)USHRT_MAX);
    printf("unsigned int: 0 to %u\n", UINT_MAX);
    printf("unsigned long: 0 to %lu\n", ULONG_MAX);
    printf("unsigned long long: 0 to %llu\n", ULLONG_MAX);
    return 0;
}
