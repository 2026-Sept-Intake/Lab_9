#include <stdio.h>
#include <string.h>

int main() {
    char products[5][30] = {
        "Camera",
        "Camp Stove",
        "Candle",
        "Laptop",
        "Camp Tent"
    };

    char search[30];
    int found = 0;

    printf("Enter search word: ");
    scanf("%29s", search);

    printf("Product List: ");

    for (int i = 0; i < 5; i++) {
        printf("\"%s\"", products[i]);

        if (i < 4) {
            printf(", ");
        }
    }

    printf("\n");

    printf("Products found: ");

    for (int i = 0; i < 5; i++) {
        if (strstr(products[i], search) != NULL) {
            printf("%s", products[i]);
            found = 1;

            if (i < 4) {
                printf(", ");
            }
        }
    }

    if (found == 0) {
        printf("No products found.");
    }

    printf("\n");

    return 0;
}
