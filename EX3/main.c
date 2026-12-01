#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define PRODUCT_COUNT 3
#define PRODUCT_SIZE 32
#define SEARCH_SIZE 64

static void to_lowercase(char *destination, size_t capacity,
                         const char *source)
{
    size_t index;

    for (index = 0; index + 1 < capacity && source[index] != '\0'; index++) {
        destination[index] = (char)tolower((unsigned char)source[index]);
    }
    destination[index] = '\0';
}

int main(void)
{
    const char products[PRODUCT_COUNT][PRODUCT_SIZE] = {
        "Camera",
        "Camp Stove",
        "Candle"
    };
    char search[SEARCH_SIZE];
    char normalized_search[SEARCH_SIZE];
    int found = 0;

    printf("Enter product search text: ");
    if (fgets(search, sizeof(search), stdin) == NULL) {
        fprintf(stderr, "Error: Could not read the search text.\n");
        return 1;
    }

    if (strchr(search, '\n') == NULL && !feof(stdin)) {
        int character;
        while ((character = getchar()) != '\n' && character != EOF) {
        }
        fprintf(stderr, "Error: Search text exceeds the input limit.\n");
        return 1;
    }

    search[strcspn(search, "\n")] = '\0';
    if (search[0] == '\0') {
        fprintf(stderr, "Error: Search text cannot be empty.\n");
        return 1;
    }
    to_lowercase(normalized_search, sizeof(normalized_search), search);

    printf("Products found: ");
    for (size_t index = 0; index < PRODUCT_COUNT; index++) {
        char normalized_product[PRODUCT_SIZE];

        to_lowercase(normalized_product, sizeof(normalized_product),
                     products[index]);
        if (strstr(normalized_product, normalized_search) != NULL) {
            printf("%s%s", found ? ", " : "", products[index]);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }
    putchar('\n');
    return 0;
}
