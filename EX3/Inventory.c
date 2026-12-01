#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char catalog[3][30] = {
        "Camera",
        "Camp Stove",
        "Candle"
    };

    char search[30];
    char temp[30];
    int i, j, found = 0;

    printf("Enter substring: ");
    fgets(search, sizeof(search), stdin);

    search[strcspn(search, "\n")] = '\0';

    
    for (i = 0; search[i] != '\0'; i++)
    {
        search[i] = tolower(search[i]);
    }

    printf("Products found: ");

    for (i = 0; i < 3; i++)
    {
      
        strcpy(temp, catalog[i]);

      
	for (j = 0; temp[j] != '\0'; j++)
        {
            temp[j] = tolower(temp[j]);
        }

             
      	if (strstr(temp, search) != NULL)
        {
            if (found == 1)
            {
                printf(", ");
            }

            printf("%s", catalog[i]);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("None");
    }

    printf("\n");

    return 0;
}
