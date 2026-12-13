/* Student Comparison Function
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

typedef struct {
    char name[80];
    int id;
    double cgpa;
} Student;
static Student read_student(void)
{
    Student value;
    printf("Name (one word): ");
    if (scanf("%79s", value.name) != 1) exit(EXIT_FAILURE);
    value.id = read_int("ID: ", 1, 99999999);
    value.cgpa = read_real("CGPA (0-4): ", 0, 4);
    return value;
}
static void show_student(Student value)
{
    printf("%s | ID %d | CGPA %.2f\n", value.name, value.id, value.cgpa);
}
static void show_better(Student first, Student second)
{
    if (first.cgpa == second.cgpa) {
        puts("Equal CGPA"); show_student(first); show_student(second);
    } else show_student(first.cgpa > second.cgpa ? first : second);
}


int main(void)
{
    Student first = read_student(), second = read_student();
    show_better(first, second);
    return 0;
}
