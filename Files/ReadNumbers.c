/* Read Numbers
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
    FILE *stream = open_file("spl-number-demo.txt", "w");
    if (fputs("4 7 9\n", stream) == EOF) return 1;
    close_file(stream);
    stream = open_file("spl-number-demo.txt", "r");
    int value, count = 0;
    while (fscanf(stream, "%d", &value) == 1) { printf("%d ", value); ++count; }
    if (!feof(stream) || ferror(stream)) { close_file(stream); return 1; }
    close_file(stream); printf("\nRead %d numbers.\n", count);
    return 0;
}
