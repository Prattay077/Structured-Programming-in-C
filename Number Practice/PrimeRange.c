/* Prime Range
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

static int prime(int number)
{
    if (number < 2) return 0;
    for (int divisor = 2; divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) return 0;
    }
    return 1;
}



int main(void)
{
    int first = read_int("Start: ", 0, 100000);
    int last = read_int("End: ", first, 100000);
    for (int number = first; number <= last; ++number) {
        if (prime(number)) printf("%d ", number);
    }
    putchar('\n');
    return 0;
}
