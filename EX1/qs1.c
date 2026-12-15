#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char name[100];
    char firstName[50];
    char lastName[50];

    fgets(name, sizeof(name), stdin);

    int count = sscanf(name, "%49s %49s", firstName, lastName);

    if (count < 1)
    {
        return 0;
    }

    firstName[0] = toupper(firstName[0]);

    for (int i = 1; firstName[i] != '\0'; i++)
    {
        firstName[i] = tolower(firstName[i]);
    }

    if (count == 2)
    {
        lastName[0] = toupper(lastName[0]);

        for (int i = 1; lastName[i] != '\0'; i++)
        {
            lastName[i] = tolower(lastName[i]);
        }
    }
    else
    {
        strcpy(lastName, "N/A");
    }

    printf("%s %s\n", firstName, lastName);

    return 0;
}
