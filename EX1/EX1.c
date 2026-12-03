#include <stdio.h>
#include <string.h>
#include <ctype.h>

void formatName(char name[])
{
    int i;

    for (i = 0; name[i] != '\0'; i++)
    {
        if (i == 0)
            name[i] = toupper((unsigned char)name[i]);
        else
            name[i] = tolower((unsigned char)name[i]);
    }
}

int main(void)
{
    char line[100];
    char firstName[50] = "";
    char lastName[50] = "";
    int count;

    printf("Enter customer name: ");
    if (fgets(line, sizeof(line), stdin) == NULL)
        return 1;

    count = sscanf(line, "%49s %49s", firstName, lastName);

    if (count < 1)
    {
        printf("No name entered.\n");
        return 1;
    }

    formatName(firstName);

    if (count < 2)
        strcpy(lastName, "N/A");
    else
        formatName(lastName);

    printf("%s %s\n", firstName, lastName);

    return 0;
}
