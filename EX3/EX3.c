#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char products[3][30] = {
        "Camera",
        "Camp Stove",
        "Candle"
    };

    char search[30];
    char lowerProduct[30];
    int i, j;
    int found = 0;

    printf("Enter product name: ");
    fgets(search, sizeof(search), stdin);

    search[strcspn(search, "\n")] = '\0';

    for (i = 0; search[i] != '\0'; i++)
    {
        search[i] = tolower((unsigned char)search[i]);
    }

    printf("Products found: ");

    for (i = 0; i < 3; i++)
    {
        strcpy(lowerProduct, products[i]);

        for (j = 0; lowerProduct[j] != '\0'; j++)
        {
            lowerProduct[j] =
                tolower((unsigned char)lowerProduct[j]);
        }

        if (strstr(lowerProduct, search) != NULL)
        {
            if (found > 0)
            {
                printf(", ");
            }

            printf("%s", products[i]);
            found++;
        }
    }

    if (found == 0)
    {
        printf("No products found.");
    }

    printf("\n");

    return 0;
}
