#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char products[3][30] = {"Camera", "Camp Stove", "Candle"};
    char search[30], temp[30];
    int i, j;

    printf("Enter product name: ");
    scanf("%29s", search);

    for (i = 0; search[i] != '\0'; i++)
    {
        search[i] = tolower(search[i]);
    }

    printf("Products found: ");

    for (i = 0; i < 3; i++)
    {
        strcpy(temp, products[i]);

        for (j = 0; temp[j] != '\0'; j++)
        {
            temp[j] = tolower(temp[j]);
        }

        if (strstr(temp, search) != NULL)
        {
            printf("%s  ", products[i]);
        }
    }

    return 0;
}
