#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define COUNT 3
#define LEN 30

void toLower(const char *src, char *dst) {
    int i;
    for (i = 0; src[i] != '\0'; i++)
        dst[i] = tolower((unsigned char)src[i]);
    dst[i] = '\0';
}

int main(void) {
    char catalog[COUNT][LEN] = {"Camera", "Camp Stove", "Candle"};
    char search[LEN], searchLow[LEN], itemLow[LEN];
    int found = 0;

    printf("Enter search text: ");
    fgets(search, sizeof(search), stdin);
    search[strcspn(search, "\n")] = '\0';
    toLower(search, searchLow);

    printf("Products found: ");
    for (int i = 0; i < COUNT; i++) {
        toLower(catalog[i], itemLow);
        if (strstr(itemLow, searchLow) != NULL) {   /* case-insensitive match */
            if (found > 0)
                printf(", ");
            printf("%s", catalog[i]);
            found++;
        }
    }
    if (found == 0)
        printf("None");
    printf("\n");
    return 0;
}
