/* Convert Clock Time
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





int main(void)
{
    int hour, minute; char period[3];
    printf("Time (HH:MM AM/PM): ");
    if (scanf("%d:%d %2s", &hour, &minute, period) != 3) return 1;
    for (int i = 0; period[i]; ++i) period[i] = (char)toupper((unsigned char)period[i]);
    if (hour < 1 || hour > 12 || minute < 0 || minute > 59 || (strcmp(period,"AM") && strcmp(period,"PM"))) {
        puts("Invalid time."); return 1;
    }
    hour %= 12;
    if (strcmp(period, "PM") == 0) hour += 12;
    printf("24-hour time = %02d:%02d\n", hour, minute);
    return 0;
}
