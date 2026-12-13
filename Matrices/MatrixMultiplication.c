/* Matrix Multiplication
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



int main(void)
{
    int rows = read_int("First rows: ", 1, 10);
    int shared = read_int("First columns / second rows: ", 1, 10);
    int columns = read_int("Second columns: ", 1, 10);
    int first[10][10], second[10][10], result[10][10] = {{0}};
    read_matrix(first, rows, shared); read_matrix(second, shared, columns);
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < columns; ++c) {
            for (int k = 0; k < shared; ++k) result[r][c] += first[r][k] * second[k][c];
        }
    }
    print_matrix(result, rows, columns);
    return 0;
}
