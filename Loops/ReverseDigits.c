/* Reverse Digits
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

static long long reverse_number(int number)
{
    long long result = 0;
    do {
        result = result * 10 + number % 10;
        number /= 10;
    } while (number != 0);
    return result;
}



int main(void)
{
    int number = read_int("Non-negative integer: ", 0, INT_MAX);
    printf("Reversed = %lld\n", reverse_number(number));
    return 0;
}
