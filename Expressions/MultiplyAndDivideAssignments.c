/* Multiply And Divide Assignments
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
    double value = read_real("Value: ", -10000, 10000);
    double factor = read_real("Nonzero factor: ", -10000, 10000);
    if (factor == 0) { puts("Division by zero is not allowed."); return 1; }
    double product = value, quotient = value;
    product *= factor;
    quotient /= factor;
    printf("Product = %.3f\nQuotient = %.3f\n", product, quotient);
    return 0;
}
