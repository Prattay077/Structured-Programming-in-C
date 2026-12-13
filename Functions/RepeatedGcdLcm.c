/* Repeated Gcd Lcm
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

static int read_int(const char *prompt, int low, int high)
{
    int value;
    printf("%s", prompt);
    if (scanf("%d", &value) != 1 || value < low || value > high) {
        fprintf(stderr, "Enter an integer between %d and %d.\n", low, high);
        exit(EXIT_FAILURE);
    }
    return value;
}

static int gcd(int first, int second)
{
    while (second != 0) {
        int remainder = first % second;
        first = second;
        second = remainder;
    }
    return first;
}



int main(void)
{
    int pairs = read_int("Number of pairs: ", 1, 100);
    while (pairs-- > 0) {
        int a = read_int("First: ", 0, 1000000), b = read_int("Second: ", 0, 1000000);
        int divisor = gcd(a, b);
        long long multiple = divisor ? (long long)(a / divisor) * b : 0;
        printf("GCD = %d, LCM = %lld\n", divisor, multiple);
    }
    return 0;
}
