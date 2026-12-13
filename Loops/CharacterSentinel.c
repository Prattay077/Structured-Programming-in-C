/* Character Sentinel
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
    char letter;
    puts("Enter characters; A stops the loop.");
    while (scanf(" %c", &letter) == 1) {
        if (letter == 'A') break;
        printf("Read: %c\n", letter);
    }
    return 0;
}
