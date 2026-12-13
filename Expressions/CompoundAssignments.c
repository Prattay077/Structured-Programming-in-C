/* Compound Assignments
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
    int start = read_int("Starting value: ", -10000, 10000);
    int amount = read_int("Amount: ", -10000, 10000);
    int added = start, subtracted = start;
    added += amount;
    subtracted -= amount;
    printf("After += : %d\nAfter -= : %d\n", added, subtracted);
    return 0;
}
