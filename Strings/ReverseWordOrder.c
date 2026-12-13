/* Reverse Word Order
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
    int end = (int)strlen(text), printed = 0;
    while (end > 0) {
        while (end > 0 && isspace((unsigned char)text[end - 1])) --end;
        if (end == 0) break;
        int start = end;
        while (start > 0 && !isspace((unsigned char)text[start - 1])) --start;
        if (printed++) putchar(' ');
        for (int i = start; i < end; ++i) putchar(text[i]);
        end = start;
    }
    putchar('\n');
    return 0;
}
