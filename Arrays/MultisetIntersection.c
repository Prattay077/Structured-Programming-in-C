/* Multiset Intersection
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



int main(void)
{
    int first[100], second[100];
    puts("First array:"); int n = read_array(first);
    puts("Second array:"); int m = read_array(second);
    int used[100] = {0};
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (!used[j] && first[i] == second[j]) {
                printf("%d ", first[i]); used[j] = 1; break;
            }
        }
    }
    putchar('\n');
    return 0;
}
