/* Array Of Student Results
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

typedef struct { int id; double marks; } Result;
static void show_result(Result student)
{
    printf("ID %d: %.2f\n", student.id, student.marks);
}

int main(void)
{
    int count = read_int("Students (1-50): ", 1, 50);
    Result students[50];
    for (int i = 0; i < count; ++i) {
        students[i].id = read_int("ID: ", 1, 99999999);
        students[i].marks = read_real("Marks: ", 0, 100);
    }
    for (int i = 0; i < count; ++i) show_result(students[i]);
    return 0;
}
