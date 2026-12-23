#include <stdio.h>
#include <string.h>
#include <ctype.h>

// First letter uppercase, all other letters lowercase
void formatName(char name[])
{
    for (int i = 0; name[i] != '\0'; i++)
    {
        if (i == 0)
            name[i] = toupper((unsigned char)name[i]);
        else
            name[i] = tolower((unsigned char)name[i]);
    }
}

int main()
{
    char line[100];
    char firstName[50] = "";
    char lastName[50] = "";

    printf("Enter customer name: ");
    if (fgets(line, sizeof(line), stdin) == NULL)
        return 1;

    // sscanf returns how many names were read (1 or 2)
    int count = sscanf(line, "%49s %49s", firstName, lastName);

    if (count < 1)
    {
        printf("No name entered.\n");
        return 1;
    }

    formatName(firstName);

    if (count == 1)
        strcpy(lastName, "N/A");   // only a first name was given
    else
        formatName(lastName);

    printf("%s %s\n", firstName, lastName);

    return 0;
}
