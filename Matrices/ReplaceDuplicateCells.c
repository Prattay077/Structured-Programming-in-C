/* Replace Duplicate Cells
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

static int contains(const int values[], int count, int target)
{
    for (int i = 0; i < count; ++i) {
        if (values[i] == target) return 1;
    }
    return 0;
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



int main(void)
{
    int rows = read_int("Rows (1-10): ", 1, 10);
    int columns = read_int("Columns (1-10): ", 1, 10);
    int matrix[10][10];
    read_matrix(matrix, rows, columns);
    int seen[100], used = 0;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < columns; ++c) {
            int original = matrix[r][c];
            if (contains(seen, used, original)) matrix[r][c] = -1;
            else seen[used++] = original;
        }
    }
    print_matrix(matrix, rows, columns);
    return 0;
}
