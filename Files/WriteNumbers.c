/* Write Numbers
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
    int count = read_int("Number count: ", 1, 100);
    int values[100];
    for (int i = 0; i < count; ++i) values[i] = read_int("Value: ", -10000, 10000);
    FILE *stream = open_file("spl-numbers.txt", "w");
    for (int i = 0; i < count; ++i) if (fprintf(stream, "%d\n", values[i]) < 0) return 1;
    close_file(stream); puts("Numbers saved.");
    return 0;
}
