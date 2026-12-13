/* Book Catalog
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

static double read_real(const char *prompt, double low, double high)
{
    double value;
    printf("%s", prompt);
    if (scanf("%lf", &value) != 1 || !isfinite(value) || value < low || value > high) {
        fputs("Invalid numeric input.\n", stderr);
        exit(EXIT_FAILURE);
    }
    return value;
}

typedef struct {
    int id, year, edition;
    char title[80], author[80];
    double price;
} Book;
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
    int count = read_int("Books (1-50): ", 1, 50);
    Book books[50];
    for (int i = 0; i < count; ++i) {
        books[i].id = read_int("ID: ", 1, 99999);
        printf("Title and author (one word each): ");
        if (scanf("%79s %79s", books[i].title, books[i].author) != 2) return 1;
        books[i].year = read_int("Publication year: ", 1000, 3000);
        books[i].price = read_real("Price: ", 0, 1000000);
        books[i].edition = read_int("Edition: ", 1, 100);
    }
    FILE *stream = open_file("spl-books.txt", "w");
    for (int i = 0; i < count; ++i) {
        if (fprintf(stream, "%d %s %s %d %.2f %d\n", books[i].id, books[i].title, books[i].author, books[i].year, books[i].price, books[i].edition) < 0) return 1;
    }
    close_file(stream);
    stream = open_file("spl-books.txt", "r");
    double total = 0; Book book;
    for (int i = 0; i < count; ++i) {
        if (fscanf(stream, "%d %79s %79s %d %lf %d", &book.id, book.title, book.author, &book.year, &book.price, &book.edition) != 6) return 1;
        if (book.year == 2022) printf("2022: %s, %.2f\n", book.title, book.price);
        total += book.price;
    }
    close_file(stream);
    printf("Average price = %.2f\n", total / count);
    return 0;
}
