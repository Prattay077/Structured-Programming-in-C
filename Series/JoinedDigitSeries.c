/* Joined Digit Series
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
    int count = read_int("Terms (1-9): ", 1, 9);
    long long term = 0, total = 0;
    for (int digit = 1; digit <= count; ++digit) {
        term = term * 10 + digit;
        total += term;
    }
    printf("Sum = %lld\n", total);
    return 0;
}
