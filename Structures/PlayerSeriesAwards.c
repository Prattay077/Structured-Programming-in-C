/* Player Series Awards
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

typedef struct { char name[40], country[40]; int points[3]; } Player;
static int match_points(int runs, int wickets)
{
    int batting = runs <= 25 ? 5 : runs <= 50 ? 10 : runs <= 75 ? 15 : 20;
    return batting + 12 * wickets;
}

int main(void)
{
    Player players[2];
    for (int player = 0; player < 2; ++player) {
        printf("Player name and country (one word each): ");
        if (scanf("%39s %39s", players[player].name, players[player].country) != 2) return 1;
        for (int match = 0; match < 3; ++match) {
            int runs = read_int("Runs: ", 0, 1000), wickets = read_int("Wickets: ", 0, 10);
            players[player].points[match] = match_points(runs, wickets);
        }
    }
    int totals[2] = {0};
    for (int match = 0; match < 3; ++match) {
        printf("Match %d: %s=%d, %s=%d\n", match + 1, players[0].name, players[0].points[match], players[1].name, players[1].points[match]);
        totals[0] += players[0].points[match]; totals[1] += players[1].points[match];
        if (players[0].points[match] == players[1].points[match]) puts("Match award: Tie");
        else printf("Match award: %s\n", players[players[1].points[match] > players[0].points[match]].name);
    }
    if (totals[0] == totals[1]) puts("Series award: Tie");
    else printf("Series award: %s\n", players[totals[1] > totals[0]].name);
    return 0;
}
