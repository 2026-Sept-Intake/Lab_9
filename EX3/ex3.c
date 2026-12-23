#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define PRODUCTS 3
#define NAME_LEN 30

// Converts a string to lowercase (so the search ignores case)
void toLowerCase(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
        str[i] = tolower((unsigned char)str[i]);
}

int main()
{
    char catalog[PRODUCTS][NAME_LEN] = {"Camera", "Camp Stove", "Candle"};
    char search[NAME_LEN];

    printf("Enter search text: ");
    if (fgets(search, sizeof(search), stdin) == NULL)
        return 1;
    search[strcspn(search, "\n")] = '\0';

    char searchLower[NAME_LEN];
    strcpy(searchLower, search);
    toLowerCase(searchLower);

    int found = 0;

    for (int i = 0; i < PRODUCTS; i++)
    {
        // Compare lowercase copies so "cam" matches "Camera"
        char productLower[NAME_LEN];
        strcpy(productLower, catalog[i]);
        toLowerCase(productLower);

        if (strstr(productLower, searchLower) != NULL)
        {
            if (found == 0)
                printf("Products found: %s", catalog[i]);
            else
                printf(", %s", catalog[i]);
            found++;
        }
    }

    if (found == 0)
        printf("No products found.");
    printf("\n");

    return 0;
}
