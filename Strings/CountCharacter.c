/* Count Character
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
    char query[256]; read_line("One character: ", query, sizeof query);
    if (strlen(query) != 1) { puts("Enter exactly one character."); return 1; }
    int count = 0, target = tolower((unsigned char)query[0]);
    for (int i = 0; text[i]; ++i) if (tolower((unsigned char)text[i]) == target) ++count;
    printf("Occurrences = %d\n", count);
    return 0;
}
