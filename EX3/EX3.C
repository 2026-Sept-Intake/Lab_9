#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toLowerStr(const char src[], char dest[]) {
    int i;
    for (i = 0; src[i] != '\0'; i++) {
        dest[i] = tolower(src[i]);
    }
    dest[i] = '\0';
}

int main() {
    char catalog[3][50] = {"Camera", "Camp Stove", "Candle"};
    int catalogSize = 3;
    char query[50];
    char lowerQuery[50];
    char lowerItem[50];

    printf("Enter search term: ");
    fgets(query, sizeof(query), stdin);
    query[strcspn(query, "\n")] = '\0';

    toLowerStr(query, lowerQuery);

    printf("Products found: ");
    int found = 0;
    for (int i = 0; i < catalogSize; i++) {
        toLowerStr(catalog[i], lowerItem);
        if (strstr(lowerItem, lowerQuery) != NULL) {
            if (found > 0) {
                printf(", ");
            }
            printf("%s", catalog[i]);
            found++;
        }
    }

    if (found == 0) {
        printf("None");
    }
    printf("\n");

    return 0;
}
