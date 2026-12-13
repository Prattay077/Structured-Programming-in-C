/* Character Roster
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

typedef struct {
    char name[80], house[40];
    int age, points;
} Character;

int main(void)
{
    int count = read_int("Characters (1-20): ", 1, 20);
    Character characters[20];
    int total_age = 0, longest = 0, shortest = 0;
    for (int i = 0; i < count; ++i) {
        printf("Name and house (one word each): ");
        if (scanf("%79s %39s", characters[i].name, characters[i].house) != 2) return 1;
        characters[i].age = read_int("Age: ", 0, 200);
        characters[i].points = read_int("Points: ", 0, 1000000);
        total_age += characters[i].age;
        if (strlen(characters[i].name) > strlen(characters[longest].name)) longest = i;
        if (strlen(characters[i].name) < strlen(characters[shortest].name)) shortest = i;
    }
    for (int i = 0; i < count; ++i) printf("%s | %s | age %d | points %d\n", characters[i].name, characters[i].house, characters[i].age, characters[i].points);
    char query[80]; printf("Search name: "); if (scanf("%79s", query) != 1) return 1;
    int found = 0;
    for (int i = 0; i < count; ++i) if (strcmp(query, characters[i].name) == 0) { printf("Found: %s, %s\n", characters[i].name, characters[i].house); found = 1; }
    if (!found) puts("Not found");
    printf("Average age = %.2f\nLongest name = %s\nShortest name = %s\n", (double)total_age / count, characters[longest].name, characters[shortest].name);
    return 0;
}
