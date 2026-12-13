/* Class Grade Sheet
 * Uses the same documented classroom scale as GradeBands.c.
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
    int count = read_int("Students: ", 1, 100);
    for (int student = 1; student <= count; ++student) {
        int total = 0;
        for (int part = 0; part < 5; ++part) total += read_int("Component mark: ", 0, 100);
        if (total > 100) { puts("Total must not exceed 100."); return 1; }
        const int cutoffs[] = {90,86,82,78,74,70,66,62,58,55,0};
        const char *grades[] = {"A","A-","B+","B","B-","C+","C","C-","D+","D","F"};
        for (int band = 0; band < 11; ++band) {
            if (total >= cutoffs[band]) { printf("Student %d: %s\n", student, grades[band]); break; }
        }
    }
    return 0;
}
