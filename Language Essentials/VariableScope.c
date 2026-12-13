/* Variable Scope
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



static int score = 7;

int main(void)
{
    printf("Global score = %d\n", score);
    {
        int score = 12;
        printf("Block score = %d\n", score);
    }
    printf("Global score again = %d\n", score);
    return 0;
}
