/* Largest Triangle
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

typedef struct { int id; double base, height; } Triangle;
static double area(Triangle triangle)
{
    return triangle.base * triangle.height / 2.0;
}

int main(void)
{
    Triangle triangles[3];
    for (int i = 0; i < 3; ++i) {
        triangles[i].id = read_int("Triangle ID: ", 1, 9999);
        triangles[i].base = read_real("Base: ", 0.001, 10000);
        triangles[i].height = read_real("Height: ", 0.001, 10000);
    }
    int best = 0;
    for (int i = 1; i < 3; ++i) if (area(triangles[i]) > area(triangles[best])) best = i;
    printf("Largest: %d, area %.2f\n", triangles[best].id, area(triangles[best]));
    return 0;
}
