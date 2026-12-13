/* Student Subject Results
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
    double marks[5], total = 0;
    int failed = 0;
    for (int subject = 0; subject < 5; ++subject) {
        marks[subject] = read_real("Subject mark (0-100): ", 0, 100);
        total += marks[subject];
        if (marks[subject] < 40) ++failed;
    }
    printf("Total = %.2f\nAverage = %.2f\n", total, total / 5);
    printf("Result = %s\n", failed ? "Fail" : "Pass");
    return 0;
}
