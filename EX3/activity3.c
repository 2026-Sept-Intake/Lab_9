#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char products[5][50] = {
        "Camera",
        "Camp Stove",
        "Candle",
        "Laptop",
        "Keyboard"
    };

    char search[50];
    char temp_product[50];
    char temp_search[50];

    printf("Enter product to search: ");
    scanf("%49s", search);

    for (int i = 0; search[i] != '\0'; i++) {
        temp_search[i] = tolower(search[i]);
        temp_search[i + 1] = '\0';
    }

    printf("Matching products:\n");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; products[i][j] != '\0'; j++) {
            temp_product[j] = tolower(products[i][j]);
            temp_product[j + 1] = '\0';
        }

        if (strstr(temp_product, temp_search) != NULL) {
            printf("%s\n", products[i]);
        }
    }

    return 0;
}
