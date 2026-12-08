#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char input[200];
    char firstName[100];
    char lastName[100] = "N/A";
    int count;
    int i;

    printf("Enter first name and last name: ");

    if (fgets(input, sizeof(input), stdin) == NULL)
    {
        return 1;
    }

    count = sscanf(input, "%99s %99s", firstName, lastName);

    if (count < 1)
    {
        printf("No name entered.\n");
        return 1;
    }

    firstName[0] = toupper((unsigned char)firstName[0]);

    for (i = 1; firstName[i] != '\0'; i++)
    {
        firstName[i] = tolower((unsigned char)firstName[i]);
    }

    if (count == 2)
    {
        lastName[0] = toupper((unsigned char)lastName[0]);

        for (i = 1; lastName[i] != '\0'; i++)
        {
            lastName[i] = tolower((unsigned char)lastName[i]);
        }
    }

    printf("%s %s\n", firstName, lastName);

    return 0;
}
