/* Unique Name Lucky Number
 * Letter shifting wraps Z/z to the next consonant; uniqueness is case-sensitive.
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

static int prime(int number)
{
    if (number < 2) return 0;
    for (int divisor = 2; divisor <= number / divisor; ++divisor) {
        if (number % divisor == 0) return 0;
    }
    return 1;
}

static int vowel(int ch)
{
    ch = tolower((unsigned char)ch);
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}



int main(void)
{
    char name[80]; read_line("Name (English letters): ", name, sizeof name);
    if (!name[0]) { puts("Name is empty."); return 1; }
    int seen[UCHAR_MAX + 1] = {0}, unique = 1;
    for (int i = 0; name[i]; ++i) {
        if (!((name[i] >= 'A' && name[i] <= 'Z') || (name[i] >= 'a' && name[i] <= 'z'))) return 1;
        unsigned char letter = (unsigned char)name[i];
        if (seen[letter]) unique = 0;
        seen[letter] = 1;
    }
    puts(unique ? "Unique: Yes" : "Unique: No");
    if (unique) {
        for (int i = 0; name[i]; ++i) {
            int start = isupper((unsigned char)name[i]) ? 'A' : 'a';
            do { name[i] = (char)(start + (name[i] - start + 1) % 26); } while (vowel(name[i]));
        }
        printf("Next consonants = %s\n", name);
    }
    int number = read_int("Lucky-number candidate: ", 0, 1000000000);
    puts(number % 2 != 0 && prime(number) ? "Lucky: Yes" : "Lucky: No");
    return 0;
}
