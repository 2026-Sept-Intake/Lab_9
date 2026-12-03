#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define PRODUCTS 3
#define LEN 50

void toLowerCase(const char source[], char destination[])
{
    int i;

    for (i = 0; source[i] != '\0'; i++)
        destination[i] = tolower((unsigned char)source[i]);
    destination[i] = '\0';
}

int main(void)
{
    char catalog[PRODUCTS][LEN] = {"Camera", "Camp Stove", "Candle"};
    char search[LEN];
    char lowerSearch[LEN];
    char lowerProduct[LEN];
    int i;
    int found = 0;

    printf("Enter search term: ");
    if (fgets(search, sizeof(search), stdin) == NULL)
        return 1;
    search[strcspn(search, "\n")] = '\0';

    toLowerCase(search, lowerSearch);

    printf("Products found: ");
    for (i = 0; i < PRODUCTS; i++)
    {
        toLowerCase(catalog[i], lowerProduct);

        if (strstr(lowerProduct, lowerSearch) != NULL)
        {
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
