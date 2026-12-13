/* Identity Matrix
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

static void print_matrix(int matrix[10][10], int rows, int columns)
{
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            printf("%s%d", column ? " " : "", matrix[row][column]);
        }
        putchar('\n');
    }
}



int main(void)
{
    int size = read_int("Order: ", 1, 10);
    int matrix[10][10] = {{0}};
    for (int diagonal = 0; diagonal < size; ++diagonal) matrix[diagonal][diagonal] = 1;
    print_matrix(matrix, size, size);
    return 0;
}
