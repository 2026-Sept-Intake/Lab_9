#include <stdio.h>
#include <string.h>
#include <ctype.h>


void toLowerCase(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = tolower((unsigned char)src[i]);
        i++;
    }
    dest[i] = '\0';
}

int main() {
    
    char catalog[3][50] = {
        "Camera",
        "Camp Stove",
        "Candle"
    };
    int numProducts = 3;

    char search[50];
    char lowerSearch[50];
    char lowerProduct[50];
    int foundCount = 0;

    
    printf("Enter search item: ");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0'; 
    toLowerCase(lowerSearch, search);

    printf("Products found: ");

  
    for (int i = 0; i < numProducts; i++) {
        toLowerCase(lowerProduct, catalog[i]);

  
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

    return 0;
}
