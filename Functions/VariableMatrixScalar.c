/* Variable Matrix Scalar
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

static void read_matrix(int matrix[10][10], int rows, int columns)
{
    for (int row = 0; row < rows; ++row) {
        for (int column = 0; column < columns; ++column) {
            matrix[row][column] = read_int("Cell: ", -1000, 1000);
        }
    }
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

static void scale(int matrix[10][10], int rows, int columns, int factor)
{
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < columns; ++c) matrix[r][c] *= factor;
    }
}

int main(void)
{
    int rows = read_int("Rows: ", 1, 10), columns = read_int("Columns: ", 1, 10);
    int matrix[10][10]; read_matrix(matrix, rows, columns);
    int factor = read_int("Scale factor: ", -100, 100);
    scale(matrix, rows, columns, factor);
    print_matrix(matrix, rows, columns);
    return 0;
}
