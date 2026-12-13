/* Guessing Game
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



int main(void)
{
    int secret = read_int("Target number: ", 0, 1000);
    int attempts = read_int("Allowed attempts: ", 1, 20);
    for (int turn = 1; turn <= attempts; ++turn) {
        int guess = read_int("Guess: ", 0, 1000);
        if (guess == secret) { printf("Correct on attempt %d.\n", turn); return 0; }
        printf("Try %s. Attempts left: %d\n", guess < secret ? "higher" : "lower", attempts - turn);
    }
    puts("No attempts left.");
    return 0;
}
