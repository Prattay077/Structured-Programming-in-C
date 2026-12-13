/* Named Constants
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
    const double pi = 3.141592653589793;
    const double golden_ratio = (1.0 + sqrt(5.0)) / 2.0;
    printf("Pi = %.6f\nGolden ratio = %.6f\n", pi, golden_ratio);
    return 0;
}
