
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
    char lowerSearch[30];

    int found = 0;

    printf("Enter product name to search: ");
    scanf("%29s", search);

    for (int i = 0; search[i] != '\0'; i++)
    {
        lowerSearch[i] = tolower((unsigned char)search[i]);
    }
    lowerSearch[strlen(search)] = '\0';

    printf("Products found: ");

    for (int i = 0; i < 3; i++)
    {
        int j = 0;

        while (products[i][j] != '\0')
        {
            lowerProduct[j] =
                tolower((unsigned char)products[i][j]);
            j++;
        }

        lowerProduct[j] = '\0';

        if (strstr(lowerProduct, lowerSearch) != NULL)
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
