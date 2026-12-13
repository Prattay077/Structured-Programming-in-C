/* Nested Division Menu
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



int main(void)
{
    double first = read_real("First number: ", -10000, 10000);
    double second = read_real("Second number: ", -10000, 10000);
    int choice = read_int("1 Add, 2 Subtract, 3 Multiply, 4 Divide: ", 1, 4);
    double answer;
    switch (choice) {
    case 1: answer = first + second; break;
    case 2: answer = first - second; break;
    case 3: answer = first * second; break;
    case 4:
        if (second == 0) { puts("Cannot divide by zero."); return 1; }
        {
            int division = read_int("1 Quotient, 2 Remainder: ", 1, 2);
            answer = division == 1 ? first / second : fmod(first, second);
        }
        break;
    default: puts("Unknown operator."); return 1;
    }
    printf("Result = %.3f\n", answer);
    return 0;
}
