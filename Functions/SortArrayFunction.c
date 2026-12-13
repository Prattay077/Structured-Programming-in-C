/* Sort Array Function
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

static int read_array(int values[])
{
    int count = read_int("Number of elements (1-100): ", 1, 100);
    for (int i = 0; i < count; ++i) {
        values[i] = read_int("Value: ", -10000, 10000);
    }
    return count;
}

static void print_array(const int values[], int count)
{
    for (int i = 0; i < count; ++i) {
        printf("%s%d", i ? " " : "", values[i]);
    }
    putchar('\n');
}

static void sort(int values[], int count)
{
    /* Insertion sort keeps the prefix ordered after each step. */
    for (int i = 1; i < count; ++i) {
        int current = values[i], position = i;
        while (position > 0 && values[position - 1] > current) {
            values[position] = values[position - 1];
            --position;
        }
        values[position] = current;
    }
}

static void solve(int values[], int count)
{
    sort(values, count);
}

int main(void)
{
    int values[100];
    int count = read_array(values);
    solve(values, count);
    print_array(values, count);
    return 0;
}
