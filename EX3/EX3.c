#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define COUNT 3
#define NAME_SIZE 50

void LowerCopy(char dest[], char src[])
{
    int i;
    for (i = 0; src[i] != '\0'; i++)
        dest[i] = tolower((unsigned char)src[i]);
    dest[i] = '\0';
}

int main(void)
{
    char products[COUNT][NAME_SIZE] = {"Camera", "Camp Stove", "Candle"};
    char search[NAME_SIZE], lowerSearch[NAME_SIZE], lowerProduct[NAME_SIZE];
    int i, found = 0;

    printf("Enter search text: ");
    if (fgets(search, sizeof(search), stdin) == NULL)
        return 1;
    search[strcspn(search, "\n")] = '\0';
    LowerCopy(lowerSearch, search);

    for (i = 0; i < COUNT; i++)
    {
        LowerCopy(lowerProduct, products[i]);
        if (strstr(lowerProduct, lowerSearch) != NULL)
        {
            if (found == 0)
                printf("Products found: %s", products[i]);
            else
                printf(", %s", products[i]);
            found++;
        }
    }

    if (found == 0)
        printf("No products found.");
    printf("\n");
    return 0;
}
