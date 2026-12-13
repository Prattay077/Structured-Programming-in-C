/* Sum Of Two Primes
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
    int number = read_int("Number (0-100000): ", 0, 100000);
    int pairs = 0;
    for (int first = 2; first <= number / 2; ++first) {
        if (prime(first) && prime(number - first)) { printf("%d + %d\n", first, number - first); ++pairs; }
    }
    if (pairs == 0) puts("No prime pair.");
    return 0;
}
