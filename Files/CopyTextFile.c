/* Copy Text File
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



static FILE *open_file(const char *name, const char *mode)
{
    FILE *stream = fopen(name, mode);
    if (!stream) { perror(name); exit(EXIT_FAILURE); }
    return stream;
}
static void close_file(FILE *stream)
{
    if (fclose(stream) == EOF) { perror("close"); exit(EXIT_FAILURE); }
}

int main(void)
{
    FILE *stream = open_file("spl-input-demo.txt", "w");
    if (fputs("Learning C\nOne step at a time\n", stream) == EOF) return 1;
    close_file(stream);
    stream = open_file("spl-input-demo.txt", "r");
    FILE *copy = open_file("spl-copy.txt", "w");
    int ch;
    while ((ch = fgetc(stream)) != EOF) if (fputc(ch, copy) == EOF) return 1;
    if (ferror(stream)) return 1;
    close_file(copy); puts("Copied text into spl-copy.txt.");
    close_file(stream);
    return 0;
}
