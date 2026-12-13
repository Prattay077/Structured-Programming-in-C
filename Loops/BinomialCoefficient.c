/* Binomial Coefficient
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
    int n = read_int("n (0-30): ", 0, 30);
    int r = read_int("r: ", 0, n);
    if (r > n - r) r = n - r;
    unsigned long long ways = 1;
    for (int step = 1; step <= r; ++step) ways = ways * (unsigned)(n - r + step) / (unsigned)step;
    printf("Combinations = %llu\n", ways);
    return 0;
}
