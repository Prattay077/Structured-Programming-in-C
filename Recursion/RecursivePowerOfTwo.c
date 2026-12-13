/* Recursive Power Of Two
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

static int power_of_two(int number)
{
    if (number == 1) return 1;
    if (number % 2) return 0;
    return power_of_two(number / 2);
}

int main(void)
{
    int number = read_int("Positive number: ", 1, INT_MAX);
    puts(power_of_two(number) ? "Yes" : "No");
    return 0;
}
