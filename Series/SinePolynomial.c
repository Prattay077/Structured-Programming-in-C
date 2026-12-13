/* Sine Polynomial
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



int main(void)
{
    double x = read_real("x in radians (-3 to 3): ", -3, 3);
    double term = x, total = x;
    for (int power = 3; power <= 7; power += 2) {
        term *= -x * x / ((power - 1) * power);
        total += term;
    }
    printf("Four-term approximation = %.6f\n", total);
    return 0;
}
