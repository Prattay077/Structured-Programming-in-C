/* Fibonacci Sum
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
    int count = read_int("Terms (1-80): ", 1, 80);
    unsigned long long a = 1, b = 1, total = 0;
    for (int i = 0; i < count; ++i) {
        total += a;
        unsigned long long next = a + b;
        a = b; b = next;
    }
    printf("Sum = %llu\n", total);
    return 0;
}
