#include <stdio.h>
#include <string.h>

int main(void)
{
    char input[200];
    char name[20];
    char dateOfBirth[11];
    int ch;

    while (1)
    {
        printf("Enter patient name: ");

        if (fgets(input, sizeof(input), stdin) == NULL)
        {
            return 1;
        }

        if (strchr(input, '\n') == NULL && !feof(stdin))
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) >= sizeof(name))
        {
            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        if (input[0] == '\0')
        {
            printf("Error: Name cannot be empty.\n");
            continue;
        }

        strncpy(name, input, sizeof(name) - 1);
        name[sizeof(name) - 1] = '\0';
        break;
    }

    while (1)
    {
        printf("Enter date of birth (YYYY-MM-DD): ");

        if (fgets(input, sizeof(input), stdin) == NULL)
        {
            return 1;
        }

        if (strchr(input, '\n') == NULL && !feof(stdin))
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) >= sizeof(dateOfBirth))
        {
            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        if (input[0] == '\0')
        {
            printf("Error: Date of birth cannot be empty.\n");
            continue;
        }

        strncpy(dateOfBirth, input, sizeof(dateOfBirth) - 1);
        dateOfBirth[sizeof(dateOfBirth) - 1] = '\0';
        break;
    }

    printf("Data saved successfully.\n");
    printf("Name: %s\n", name);
    printf("Date of birth: %s\n", dateOfBirth);

    return 0;
}
