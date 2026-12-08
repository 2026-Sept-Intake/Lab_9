#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char input[100];
    char firstName[50];
    char lastName[50] = "N/A";
    int i;

    printf("Enter customer name: ");
    fgets(input, sizeof(input), stdin);

    // Extract first name and last name
    sscanf(input, "%49s %49s", firstName, lastName);

    // Format first name
    for (i = 0; firstName[i] != '\0'; i++)
    {
        if (i == 0)
        {
            firstName[i] = toupper(firstName[i]);
        }
        else
        {
            firstName[i] = tolower(firstName[i]);
        }
    }

    // Format last name (if provided)
    for (i = 0; lastName[i] != '\0'; i++)
    {
        if (i == 0)
        {
            lastName[i] = toupper(lastName[i]);
        }
        else
        {
            lastName[i] = tolower(lastName[i]);
        }
    }

    printf("Formatted Customer Name: %s %s\n", firstName, lastName);

    return 0;
}
