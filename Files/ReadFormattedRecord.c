/* Read Formatted Record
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
    FILE *stream = open_file("spl-record-demo.txt", "w");
    if (fprintf(stream, "%s %d %.2f\n", "Learner", 101, 87.5) < 0) return 1;
    close_file(stream);
    stream = open_file("spl-record-demo.txt", "r");
    char name[40]; int id; double mark;
    int fields = fscanf(stream, "%39s %d %lf", name, &id, &mark);
    close_file(stream);
    if (fields != 3) { puts("Incomplete record."); return 1; }
    printf("%s | %d | %.2f\n", name, id, mark);
    return 0;
}
