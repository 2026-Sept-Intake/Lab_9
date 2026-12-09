#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main(void)
{
    char first[10], last[10]; //
    char input[100];
    int i, count;

    printf("Enter the customer name: ");
    fgets(input, sizeof(input), stdin);

    count = sscanf(input, "%9s %9s", first, last);

    if(count < 1)
    {
        printf("Error: Enter a valid name.\n");
        return 1;
    }

    first[0] = toupper(first[0]);

    for(i = 1; first[i] != '\0'; i++)
    {
        first[i] = tolower(first[i]);
    }

    if(count == 2)
    {
        last[0] = toupper(last[0]);

        for(i = 1; last[i] != '\0'; i++)
        {
            last[i] = tolower(last[i]);
        }
    }
    else
    {
        strcpy(last, "N/A");
    }

    printf("%s %s\n", first, last);

    return 0;
}
