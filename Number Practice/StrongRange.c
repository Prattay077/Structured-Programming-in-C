/* Strong Range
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

static unsigned long long factorial(int number)
{
    unsigned long long result = 1;
    for (int factor = 2; factor <= number; ++factor) result *= (unsigned)factor;
    return result;
}

static int strong(int number)
{
    int remaining = number;
    unsigned long long total = 0;
    do {
        total += factorial(remaining % 10);
        remaining /= 10;
    } while (remaining);
    return total == (unsigned)number;
}



int main(void)
{
    int first = read_int("Start: ", 0, 100000);
    int last = read_int("End: ", first, 100000);
    for (int number = first; number <= last; ++number) {
        if (strong(number)) printf("%d ", number);
    }
    putchar('\n');
    return 0;
}
