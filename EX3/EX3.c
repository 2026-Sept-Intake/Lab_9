#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Convert a string to lowercase (so "cam" matches "Camera")
void toLower(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}

int main() {
    char products[3][20] = {"Camera", "Camp Stove", "Candle"};
    char search[20], searchLower[20];
    char nameLower[20];
    int found = 0;

    printf("Enter search text: ");
    scanf("%19s", search);

    strcpy(searchLower, search);
    toLower(searchLower);

    printf("Products found: ");
    for (int i = 0; i < 3; i++) {
        strcpy(nameLower, products[i]);   // make a lowercase copy of product
        toLower(nameLower);

        if (strstr(nameLower, searchLower) != NULL) {   // is search text inside?
            if (found > 0) printf(", ");  // comma between names
            printf("%s", products[i]);
            found++;
        }
    }
    if (found == 0) printf("None");
    printf("\n");
    return 0;
}
