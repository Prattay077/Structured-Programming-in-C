/* Number Base Conversion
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

static void convert_base(int value, int base, char result[])
{
    const char digits[] = "0123456789ABCDEF";
    int count = 0;
    do { result[count++] = digits[value % base]; value /= base; } while (value);
    result[count] = '\0';
    for (int left = 0, right = count - 1; left < right; ++left, --right) {
        char saved = result[left]; result[left] = result[right]; result[right] = saved;
    }
}

int main(void)
{
    int value = read_int("Non-negative value: ", 0, INT_MAX);
    int base = read_int("Base (2-16): ", 2, 16);
    char result[64];
    convert_base(value, base, result);
    printf("Converted = %s\n", result);
    return 0;
}
