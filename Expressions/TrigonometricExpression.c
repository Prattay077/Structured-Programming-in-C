/* Trigonometric Expression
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
    double radians = read_real("Angle in radians: ", -100, 100);
    double cosine = cos(radians);
    double answer = 2.0 * cosine * cosine - sqrt(3.0) * sin(radians) + sin(radians / 2.0);
    printf("Result = %.6f\n", answer);
    return 0;
}
