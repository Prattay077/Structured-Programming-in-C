/* Palindrome Pyramid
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
    int size = read_int("Size (1-9): ", 1, 9);
    for (int row = 0; row < size; ++row) {
        for (int space = 0; space < size - row - 1; ++space) putchar(' ');
        for (int column = 0; column < 2 * row + 1; ++column) {
            printf("%d ", abs(column - row) + 1);
        }
        putchar('\n');
    }
    return 0;
}
