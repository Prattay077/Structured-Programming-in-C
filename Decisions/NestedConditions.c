/* Nested Conditions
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
    int a = read_int("a: ", -1000, 1000);
    int b = read_int("b: ", -1000, 1000);
    int c = read_int("c: ", -1000, 1000);
    if (a > b) {
        if (a + b < 20) puts("First pair below 20.");
        if (a + b != 20) puts("First pair differs from 20.");
        if (a + b == 25) puts("First pair equals 25.");
    }
    if (b > c) {
        if (a + b > 20) puts("Second branch above 20.");
        if (a + b == 20) puts("Second branch equals 20.");
        if (a + b != 225) puts("Second branch differs from 225.");
    } else {
        puts(a + b > 20 ? "Final branch above 20." : a + b != 20 ? "Final branch differs from 20." : "Final branch equals 20.");
    }
    return 0;
}
