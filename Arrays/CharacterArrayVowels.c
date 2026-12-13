/* Character Array Vowels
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

static int vowel(int ch)
{
    ch = tolower((unsigned char)ch);
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}



int main(void)
{
    int count = read_int("Character count: ", 1, 100);
    char letters[100];
    int total = 0;
    for (int i = 0; i < count; ++i) {
        if (scanf(" %c", &letters[i]) != 1) return 1;
        total += vowel(letters[i]);
    }
    printf("Vowels = %d\n", total);
    return 0;
}
