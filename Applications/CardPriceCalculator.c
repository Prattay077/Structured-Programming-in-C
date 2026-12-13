/* Card Price Calculator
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

typedef struct { char name[60]; int stage, hp; } Card;
static int card_price(Card card)
{
    const int stage_bonus[] = {0, 30, 80};
    int price = 50 + card.hp + stage_bonus[card.stage];
    size_t length = strlen(card.name);
    if (length && card.name[length - 1] == 'X') price += 200;
    return price;
}

int main(void)
{
    int count = read_int("Cards (1-100): ", 1, 100);
    long long total = 0;
    for (int i = 0; i < count; ++i) {
        Card card;
        printf("Card name (one word): ");
        if (scanf("%59s", card.name) != 1) return 1;
        card.stage = read_int("Stage (0-2): ", 0, 2);
        card.hp = read_int("HP: ", 0, 10000);
        int price = card_price(card);
        printf("%s = %d\n", card.name, price);
        total += price;
    }
    printf("Total = %lld\n", total);
    return 0;
}
