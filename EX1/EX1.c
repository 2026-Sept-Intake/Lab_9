#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char input[120];
    char first[50], last[50];
    int i;

    printf("Enter customer name: ");
    fgets(input, sizeof(input), stdin);

    int count = sscanf(input, "%49s %49s", first, last);

    if (count < 1)
    {
        printf("Invalid name.\n");
        return 1;
    }

    if (count == 1)
    {
        strcpy(last, "N/A");
    }

    first[0] = toupper((unsigned char)first[0]);

    for (i = 1; first[i] != '\0'; i++)
    {
        first[i] = tolower((unsigned char)first[i]);
    }

    if (strcmp(last, "N/A") != 0)
    {
        last[0] = toupper((unsigned char)last[0]);

        for (i = 1; last[i] != '\0'; i++)
        {
            last[i] = tolower((unsigned char)last[i]);
        }
    }

    printf("%s %s\n", first, last);

    return 0;
}
