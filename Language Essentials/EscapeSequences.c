/* Escape Sequences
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
    puts("A quote: \"C\"\nA path: folder\\source.c\nA comment: /* explanation */");
    return 0;
}
