/* Most Frequent Ignoring Case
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

static void read_line(const char *prompt, char text[], int capacity)
{
    printf("%s", prompt);
    if (!fgets(text, capacity, stdin)) {
        fputs("Missing text input.\n", stderr);
        exit(EXIT_FAILURE);
    }
    size_t length = strcspn(text, "\r\n");
    if (text[length] == '\0' && !feof(stdin)) {
        fputs("Input line is too long.\n", stderr);
        exit(EXIT_FAILURE);
    }
    text[length] = '\0';
}



int main(void)
{
    char text[256];
    read_line("Text (up to 254 characters): ", text, sizeof text);
    int counts[UCHAR_MAX + 1] = {0}, best = -1;
    for (int i = 0; text[i]; ++i) ++counts[tolower((unsigned char)text[i])];
    for (int i = 0; text[i]; ++i) {
        int ch = tolower((unsigned char)text[i]);
        if (best < 0 || counts[ch] > counts[best]) best = ch;
    }
    if (best < 0) puts("Empty text"); else printf("Most frequent = %c (%d)\n", best, counts[best]);
    return 0;
}
