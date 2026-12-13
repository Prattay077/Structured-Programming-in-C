/* Swap By Value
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

static void swap_copy(int first, int second)
{
    int saved = first;
    first = second;
    second = saved;
    printf("Inside function: %d %d\n", first, second);
}

int main(void)
{
    int first = read_int("First: ", -10000, 10000), second = read_int("Second: ", -10000, 10000);
    swap_copy(first, second);
    printf("Caller still has %d %d\n", first, second);
    return 0;
}
