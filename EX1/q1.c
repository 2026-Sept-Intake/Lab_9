
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char fullName[100];
    char firstName[50];
    char lastName[50] = "N/A";

    printf("Enter customer name: ");

    fgets(fullName, sizeof(fullName), stdin);

    fullName[strcspn(fullName, "\n")] = '\0';

    if (sscanf(fullName, "%49s %49s", firstName, lastName) < 2)
    {
        strcpy(lastName, "N/A");
    }

    for (int i = 0; firstName[i] != '\0'; i++)
    {
        if (i == 0)
        {
            firstName[i] = toupper((unsigned char)firstName[i]);
        }
        else
        {
            firstName[i] = tolower((unsigned char)firstName[i]);
        }
    }

    if (strcmp(lastName, "N/A") != 0)
    {
        for (int i = 0; lastName[i] != '\0'; i++)
        {
            if (i == 0)
            {
                lastName[i] = toupper((unsigned char)lastName[i]);
            }
            else
            {
                lastName[i] = tolower((unsigned char)lastName[i]);
            }
        }
    }

    printf("Formatted name: %s %s\n", firstName, lastName);

    return 0;
}
