#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Copies src into dest with all characters converted to lowercase
void toLowerStr(const char src[], char dest[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = tolower((unsigned char)src[i]);
        i++;
    }
    dest[i] = '\0';
}

int main(void) {
    // 2D array storing the product catalog
    char catalog[][30] = {
        "Camera",
        "Camp Stove",
        "Candle"
    };
    int numProducts = sizeof(catalog) / sizeof(catalog[0]);

    char search[30];
    char lowerSearch[30];
    char lowerProduct[30];

    printf("Enter search term: ");
    if (fgets(search, sizeof(search), stdin) != NULL) {
        // Remove trailing newline from fgets()
        search[strcspn(search, "\r\n")] = '\0';
        toLowerStr(search, lowerSearch);

        int foundCount = 0;
        printf("Products found: ");

        for (int i = 0; i < numProducts; i++) {
            toLowerStr(catalog[i], lowerProduct);

            // strstr() returns a pointer to the match, or NULL if not found
            if (strstr(lowerProduct, lowerSearch) != NULL) {
                if (foundCount > 0) {
                    printf(", ");
                }
                printf("%s", catalog[i]);
                foundCount++;
            }
        }

        if (foundCount == 0) {
            printf("None");
        }
        printf("\n");
    }

    return 0;
}
