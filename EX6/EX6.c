#include <stdio.h>
#include <string.h>

int main()
{
    char name[200];
    char dob[200];

    char secureName[20];
    char secureDOB[15];

    int ch;

    while (1)
    {
        printf("Enter patient name: ");

        if (fgets(name, sizeof(name), stdin) == NULL)
        {
            return 1;
        }

        if (strchr(name, '\n') == NULL)
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }
        }

        name[strcspn(name, "\n")] = '\0';

        printf("Enter date of birth: ");

        if (fgets(dob, sizeof(dob), stdin) == NULL)
        {
            return 1;
        }

        if (strchr(dob, '\n') == NULL)
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }
        }

        dob[strcspn(dob, "\n")] = '\0';

        if (strlen(name) >= sizeof(secureName) ||
            strlen(dob) >= sizeof(secureDOB))
        {
            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        strncpy(secureName, name,
                sizeof(secureName) - 1);

        secureName[sizeof(secureName) - 1] = '\0';

        strncpy(secureDOB, dob,
                sizeof(secureDOB) - 1);

        secureDOB[sizeof(secureDOB) - 1] = '\0';

        printf("Data saved successfully.\n");

        break;
    }

    return 0;
}
