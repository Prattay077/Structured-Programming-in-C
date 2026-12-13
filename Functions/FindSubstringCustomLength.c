/* Find Substring Custom Length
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

static size_t length_of(const char text[])
{
    size_t count = 0;
    while (text[count]) ++count;
    return count;
}
static int locate(const char text[], const char query[])
{
    size_t n = length_of(text), m = length_of(query);
    for (size_t start = 0; start + m <= n; ++start) {
        size_t matched = 0;
        while (matched < m && text[start + matched] == query[matched]) ++matched;
        if (matched == m) return (int)start;
    }
    return -1;
}

int main(void)
{
    char text[256];
    read_line("Text (up to 254 characters): ", text, sizeof text);
    char query[256]; read_line("Substring: ", query, sizeof query);
    printf("Position = %d\n", locate(text, query));
    return 0;
}
