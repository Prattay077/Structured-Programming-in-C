/* Function Scope Trace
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



static int total = 10;
static int increase(int value)
{
    ++value;
    total += value;
    return value;
}

int main(void)
{
    int local = 4;
    printf("Before: local=%d total=%d\n", local, total);
    int result = increase(local);
    printf("After: local=%d result=%d total=%d\n", local, result, total);
    return 0;
}
