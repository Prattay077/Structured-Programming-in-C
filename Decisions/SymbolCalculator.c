/* Symbol Calculator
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
    double first = read_real("First number: ", -10000, 10000);
    double second = read_real("Second number: ", -10000, 10000);
    char operation;
    printf("Operator (+ - * /): ");
    if (scanf(" %c", &operation) != 1) return 1;
    int choice = operation == '+' ? 1 : operation == '-' ? 2 : operation == '*' ? 3 : operation == '/' ? 4 : 0;
    double answer;
    switch (choice) {
    case 1: answer = first + second; break;
    case 2: answer = first - second; break;
    case 3: answer = first * second; break;
    case 4:
        if (second == 0) { puts("Cannot divide by zero."); return 1; }
        answer = first / second;
        break;
    default: puts("Unknown operator."); return 1;
    }
    printf("Result = %.3f\n", answer);
    return 0;
}
