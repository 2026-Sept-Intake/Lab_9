#include <stdio.h>
#include <string.h>

int main()
{
    char products[5][50] = {
        "Camera",
        "Camp Stove",
        "Candle",
        "Laptop",
        "Mobile Phone"
    };

    char search[50];
    int i;
    int found = 0;

    printf("Enter product name to search: ");
    scanf(" %49[^\n]", search);

    printf("\nProducts found: ");

    for (i = 0; i < 5; i++)
    {
        if (strstr(products[i], search) != NULL)
        {
            printf("%s, ", products[i]);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("No products found.");
    }

    printf("\n");

    return 0;
}
