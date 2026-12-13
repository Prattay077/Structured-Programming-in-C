/* Number Adjustment Menu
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
    long long value = read_int("Starting value: ", -1000000, 1000000);
    for (;;) {
        int choice = read_int("1 Add 5 | 2 Subtract 5 | 3 Add 10 | 0 Exit: ", 0, 3);
        if (choice == 0) break;
        int change = choice == 1 ? 5 : choice == 2 ? -5 : 10;
        if (value > 1000000000 || value < -1000000000) { puts("Limit reached."); return 1; }
        value += change;
        printf("Value = %lld\n", value);
    }
    printf("Final = %lld\n", value);
    return 0;
}
