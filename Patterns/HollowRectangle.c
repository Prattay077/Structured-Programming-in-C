/* Hollow Rectangle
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
    int rows = read_int("Rows: ", 1, 20);
    int columns = read_int("Columns: ", 1, 40);
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            putchar(row == 0 || row == rows - 1 || column == 0 || column == columns - 1 ? '*' : ' ');
        }
        putchar('\n');
    }
    return 0;
}
