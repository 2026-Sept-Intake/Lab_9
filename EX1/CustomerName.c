#include <stdio.h>
#include <ctype.h>

int main()
{
    char first[50], last[50] = "N/A";
    char name[100];
    int i, count;

    printf("Enter customer name: ");
    fgets(name, sizeof(name), stdin);

    count = sscanf(name, "%49s %49s", first, last);

    if (count < 1)
        return 1;

    first[0] = toupper(first[0]);

    for (i = 1; first[i] != '\0'; i++)
    {
        first[i] = tolower(first[i]);
    }

    if (count == 2)
    {
        last[0] = toupper(last[0]);

        for (i = 1; last[i] != '\0'; i++)
        {
            last[i] = tolower(last[i]);
        }
    }

    printf("Formatted name: %s %s\n", first, last);

    return 0;
}
