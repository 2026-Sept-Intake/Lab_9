#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(void)
{
    char products[3][30] = {"Camera", "Camp Stove", "Candle"};
    char search[30];
    char temp[30];
    int i, j;
    int found = 0;

    printf("Enter the product name to search: ");
    scanf("%29s", search);

    for(i = 0; search[i] != '\0'; i++)
    {
        search[i] = tolower(search[i]);
    }

    printf("Products found: ");

    for(i = 0; i < 3; i++)//
    {
        strcpy(temp, products[i]);

        for(j = 0; temp[j] != '\0'; j++)
        {
            temp[j] = tolower(temp[j]);
        }

        if(strstr(temp, search) != NULL)
        {
            if(found == 1)
            {
                printf(", ");
            }

            printf("%s", products[i]);
            found = 1;
        }
    }

    if(found == 0)
    {
        printf("No products found");
    }

    printf("\n");

    return 0;
}
