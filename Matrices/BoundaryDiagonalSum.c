/* Boundary Diagonal Sum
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



int main(void)
{
    int size = read_int("Square matrix order: ", 1, 10);
    int matrix[10][10];
    read_matrix(matrix, size, size);
    long long total = 0;
    /* Count each selected cell once, including the centre. */
    for (int r = 0; r < size; ++r) {
        for (int c = 0; c < size; ++c) {
            if (r == 0 || r == size - 1 || r == c || r + c == size - 1) total += matrix[r][c];
        }
    }
    printf("Selected sum = %lld\n", total);
    return 0;
}
