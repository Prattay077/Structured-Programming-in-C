/* Explicit Conversion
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
    double real = read_real("Real value: ", -10000, 10000);
    int whole = (int)real;
    printf("Truncated = %d\nConverted back = %.2f\n", whole, (double)whole);
    return 0;
}
