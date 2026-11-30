#include <stdio.h>
#include <string.h>   // only for strstr

#define COUNT 3
#define LEN 50

int main(void)
{
    char products[COUNT][LEN] = {"Camera", "Camp Stove", "Candle"};
    char search[LEN];
    char lowerSearch[LEN];
    char lowerProduct[LEN];
    int i, j;
    int found = 0;

    printf("Enter search text: ");
    scanf("%49[^\n]", search);

    // make the search text lowercase (so "cam" matches "Camera")
    for (j = 0; search[j] != '\0'; j++) {
        if (search[j] >= 'A' && search[j] <= 'Z')
            lowerSearch[j] = search[j] + 32;
        else
            lowerSearch[j] = search[j];
    }
    lowerSearch[j] = '\0';

    printf("Products found: ");

    for (i = 0; i < COUNT; i++) {
        // make the product name lowercase for comparing only
        for (j = 0; products[i][j] != '\0'; j++) {
            if (products[i][j] >= 'A' && products[i][j] <= 'Z')
                lowerProduct[j] = products[i][j] + 32;
            else
                lowerProduct[j] = products[i][j];
        }
        lowerProduct[j] = '\0';

        // strstr returns NULL if the substring is not found
        if (strstr(lowerProduct, lowerSearch) != NULL) {
            if (found > 0)
                printf(", ");
            printf("%s", products[i]);   // print the original name
            found++;
        }
    }

    if (found == 0)
        printf("None");

    printf("\n");
    return 0;
}
