/* Rational Expression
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
    double a = read_real("a: ", -100, 100);
    double b = read_real("b: ", -100, 100);
    double numerator = 3.31 * a * a + 2.01 * b * b * b;
    double denominator = 7.16 * b * b + 2.01 * a * a * a;
    if (fabs(denominator) < 1e-12) { puts("Undefined denominator."); return 1; }
    printf("Result = %.6f\n", numerator / denominator);
    return 0;
}
