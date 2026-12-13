/* Population Standard Deviation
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

static double read_real(const char *prompt, double low, double high)
{
    double value;
    printf("%s", prompt);
    if (scanf("%lf", &value) != 1 || !isfinite(value) || value < low || value > high) {
        fputs("Invalid numeric input.\n", stderr);
        exit(EXIT_FAILURE);
    }
    return value;
}

static double deviation(const double values[], int count, double mean)
{
    double squares = 0;
    for (int i = 0; i < count; ++i) {
        double distance = values[i] - mean;
        squares += distance * distance;
    }
    return sqrt(squares / count);
}

int main(void)
{
    int count = read_int("Count: ", 1, 100);
    double values[100], total = 0;
    for (int i = 0; i < count; ++i) { values[i] = read_real("Value: ", -1000000, 1000000); total += values[i]; }
    printf("Population SD = %.6f\n", deviation(values, count, total / count));
    return 0;
}
