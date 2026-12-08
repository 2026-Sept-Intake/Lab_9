#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char products[3][50] = {"Camera", "Camp Stove", "Candle"};
    char search[50];
    char lowerProduct[50];
    int i;
    int j;
    int found = 0;

    printf("Enter product search: ");

    if (fgets(search, sizeof(search), stdin) == NULL)
    {
        return 1;
    }

    search[strcspn(search, "\n")] = '\0';

    if (search[0] == '\0')
    {
        printf("Please enter a search term.\n");
        return 1;
    }

    for (i = 0; search[i] != '\0'; i++)
    {
        search[i] = tolower((unsigned char)search[i]);
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; products[i][j] != '\0'; j++)
        {
            lowerProduct[j] =
                tolower((unsigned char)products[i][j]);
        }

        lowerProduct[j] = '\0';

        if (strstr(lowerProduct, search) != NULL)
        {
            if (found == 0)
            {
                printf("Products found: ");
            }
            else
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
