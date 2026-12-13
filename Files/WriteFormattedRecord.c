/* Write Formatted Record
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

static FILE *open_file(const char *name, const char *mode)
{
    FILE *stream = fopen(name, mode);
    if (!stream) { perror(name); exit(EXIT_FAILURE); }
    return stream;
}
static void close_file(FILE *stream)
{
    if (fclose(stream) == EOF) { perror("close"); exit(EXIT_FAILURE); }
}

int main(void)
{
    int id = read_int("ID: ", 1, 99999999);
    double mark = read_real("Mark: ", 0, 100);
    FILE *stream = open_file("spl-record.txt", "w");
    if (fprintf(stream, "%d %.2f\n", id, mark) < 0) return 1;
    close_file(stream); puts("Record saved.");
    return 0;
}
