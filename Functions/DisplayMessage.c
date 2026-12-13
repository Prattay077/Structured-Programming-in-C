/* Display Message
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

static void display_message(const char message[])
{
    printf("Message: %s\n", message);
}

int main(void)
{
    char message[256]; read_line("Message: ", message, sizeof message);
    display_message(message);
    return 0;
}
