/* Integer Power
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
    int base = read_int("Base (-10 to 10): ", -10, 10);
    int exponent = read_int("Exponent (0-18): ", 0, 18);
    long long result = 1;
    for (int step = 0; step < exponent; ++step) result *= base;
    printf("Power = %lld\n", result);
    return 0;
}
