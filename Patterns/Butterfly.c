/* Butterfly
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



int main(void)
{
    int size = read_int("Half-height (1-15): ", 1, 15);
    int rows = 2 * size - 1;
    for (int row = 0; row < rows; ++row) {
        int level = row < size ? row : rows - 1 - row;
        for (int column = 0; column < 2 * size - 1; ++column) {
            int distance = abs(column - (size - 1));
            int filled = distance >= size - 1 - level;
            putchar(filled ? '*' : ' ');
        }
        putchar('\n');
    }
    return 0;
}
