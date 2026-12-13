/* Grade Bands
 * Maps a mark (0-100) to a letter grade: A from 90, A- from 86, down to F below 55.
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
    int mark = read_int("Mark (0-100): ", 0, 100);
    const int cutoffs[] = {90,86,82,78,74,70,66,62,58,55,0};
    const char *grades[] = {"A","A-","B+","B","B-","C+","C","C-","D+","D","F"};
    for (int band = 0; band < 11; ++band) {
        if (mark >= cutoffs[band]) { printf("Grade = %s\n", grades[band]); break; }
    }
    return 0;
}
