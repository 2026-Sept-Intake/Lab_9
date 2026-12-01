
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char products[5][50] = {
        "Camera",
        "Camp Stove",
        "Candle",
        "Laptop",
        "Mobile Phone"
    };

    char search[50];
    char temp[50];
    int found = 0;

    printf("Enter product name to search: ");
    fgets(search, sizeof(search), stdin);

    search[strcspn(search, "\n")] = '\0';

    for (int i = 0; search[i] != '\0'; i++) {
        search[i] = tolower((unsigned char)search[i]);
    }

    printf("Products found: ");

    for (int i = 0; i < 5; i++) {

        strcpy(temp, products[i]);

        for (int j = 0; temp[j] != '\0'; j++) {
            temp[j] = tolower((unsigned char)temp[j]);
        }

        if (strstr(temp, search) != NULL) {
            printf("%s ", products[i]);
            found = 1;
        }
    }

    if (found == 0) {
        printf("No products found.");
    }

    printf("\n");

    return 0;
}

