/* Pointer Array Reverse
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
    int count = read_int("Element count: ", 1, 100);
    int values[100];
    for (int *cursor = values; cursor != values + count; ++cursor) *cursor = read_int("Value: ", -10000, 10000);
    /* Decrement before dereferencing; never form a pointer before the array. */
    const int *cursor = values + count;
    while (cursor != values) printf("%d ", *--cursor);
    putchar('\n');
    return 0;
}
