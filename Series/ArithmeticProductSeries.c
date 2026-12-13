/* Arithmetic Product Series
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

static int read_int(const char *prompt, int low, int high)
{
    int value;
    printf("%s", prompt);
    if (scanf("%d", &value) != 1 || value < low || value > high) {
        fprintf(stderr, "Enter an integer between %d and %d.\n", low, high);
        exit(EXIT_FAILURE);
    }
    return value;
}



int main(void)
{
    int count = read_int("Terms (1-1000): ", 1, 1000);
    long long total = 0;
    for (int index = 1; index <= count; ++index) total += (1LL + 4 * (index - 1)) * (6 + 5LL * (index - 1));
    printf("Sum = %lld\n", total);
    return 0;
}
