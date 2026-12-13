/* Square Range Do While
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
    int first = read_int("Start: ", -100, 100);
    int last = read_int("Stop (excluded): ", -100, 100);
    int direction = first <= last ? 1 : -1;
    if (first == last) { puts("No values before the stop."); return 0; }
    int value = first;
    do { printf("%d ", value * value); value += direction; } while (value != last);
    putchar('\n');
    return 0;
}
