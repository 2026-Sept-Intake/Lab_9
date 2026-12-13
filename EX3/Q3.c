#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char products[3][30] = {
        "Camera",
        "Camp Stove",
        "Candle"
    };

    char search[30];
    char temp[30];

    printf("Enter search word: ");
    fgets(search, sizeof(search), stdin);

    search[strcspn(search, "\n")] = '\0';

    for (int i = 0; search[i] != '\0'; i++) {
        search[i] = tolower(search[i]);
    }

    printf("Products found:\n");

    for (int i = 0; i < 3; i++) {
        strcpy(temp, products[i]);

        for (int j = 0; temp[j] != '\0'; j++) {
            temp[j] = tolower(temp[j]);
        }

        if (strstr(temp, search) != NULL) {
            printf("%s\n", products[i]);
        }
    }

    return 0;
}
