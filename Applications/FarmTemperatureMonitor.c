/* Farm Temperature Monitor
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
    int farms = read_int("Farms (1-10): ", 1, 10);
    int days = read_int("Days (1-30): ", 1, 30);
    int temperatures[10][30];
    int high = 5, low = 60, high_farm = 0, low_farm = 0;
    for (int farm = 0; farm < farms; ++farm) {
        int total = 0, hot = 0, cold = 0;
        for (int day = 0; day < days; ++day) {
            int value = read_int("Temperature (5-60 C): ", 5, 60);
            temperatures[farm][day] = value; total += value;
            hot += value > 40; cold += value < 10;
            if (value > high) { high = value; high_farm = farm; }
            if (value < low) { low = value; low_farm = farm; }
        }
        double mean = (double)total / days;
        printf("Farm %d: average %.2f, hot %d, cold %d\n", farm + 1, mean, hot, cold);
        puts(mean >= 30 ? "High heat stress" : mean >= 20 ? "Optimal" : "Low temperature stress");
    }
    double average[30]; int hottest = 0, coldest = 0;
    for (int day = 0; day < days; ++day) {
        int total = 0;
        for (int farm = 0; farm < farms; ++farm) total += temperatures[farm][day];
        average[day] = (double)total / farms;
        printf("Day %d average = %.2f\n", day + 1, average[day]);
        if (average[day] > average[hottest]) hottest = day;
        if (average[day] < average[coldest]) coldest = day;
    }
    printf("Highest = %d (farm %d), lowest = %d (farm %d)\n", high, high_farm + 1, low, low_farm + 1);
    printf("Hottest day = %d, coldest day = %d\n", hottest + 1, coldest + 1);
    return 0;
}
