#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define PRODUCTS 3
#define LEN 30


void toLowerCopy(char dest[], const char src[]) {
    int i;
    for (i = 0; src[i] != '\0'; i++) {
        dest[i] = tolower((unsigned char)src[i]);
    }
    dest[i] = '\0';
}

int main() {
    char catalog[PRODUCTS][LEN] = {"Camera", "Camp Stove", "Candle"};
    char search[LEN], lowerSearch[LEN], lowerProduct[LEN];
    int i, found = 0;

    printf("Enter search term: ");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0';

    toLowerCopy(lowerSearch, search);

    for (i = 0; i < PRODUCTS; i++) {
        toLowerCopy(lowerProduct, catalog[i]);

        if (strstr(lowerProduct, lowerSearch) != NULL) {
            if (found == 0) {
                printf("Products found: ");
            } else {
                printf(", ");
            }
            printf("%s", catalog[i]);
            found++;
        }
    }

    if (found == 0) {
        printf("No products found.\n");
    } else {
        printf("\n");
    }

    return 0;
}
