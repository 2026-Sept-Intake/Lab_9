#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char products[3][20] = {"Camera", "Camp Stove", "Candle"};
    char search[20];

    scanf("%19s", search);

    search[0] = toupper(search[0]);

    printf("Products found: ");

    for (int i = 0; i < 3; i++)
    {
        if (strstr(products[i], search) != NULL)
        {
            printf("%s ", products[i]);
        }
    }

    return 0;
}
