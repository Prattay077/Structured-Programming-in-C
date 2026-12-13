/* Sort Characters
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
    size_t length = strlen(text);
    for (size_t i = 1; i < length; ++i) {
        char current = text[i]; size_t position = i;
        while (position > 0 && (unsigned char)text[position - 1] > (unsigned char)current) {
            text[position] = text[position - 1]; --position;
        }
        text[position] = current;
    }
    puts(text);
    return 0;
}
