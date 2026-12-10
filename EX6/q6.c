
#include <stdio.h>
#include <string.h>

int main()
{
    char name[20];
    char dob[15];

    char inputName[100];
    char inputDob[100];

    while (1)
    {
        printf("Enter patient name: ");
        fgets(inputName, sizeof(inputName), stdin);

        inputName[strcspn(inputName, "\n")] = '\0';

        if (strlen(inputName) >= sizeof(name))
        {
            printf("Error: Input exceeds buffer size. Try again.\n");
        }
        else
        {
            strncpy(name, inputName, sizeof(name) - 1);
            name[sizeof(name) - 1] = '\0';
            break;
        }
    }

    while (1)
    {
        printf("Enter date of birth: ");
        fgets(inputDob, sizeof(inputDob), stdin);

        inputDob[strcspn(inputDob, "\n")] = '\0';

        if (strlen(inputDob) >= sizeof(dob))
        {
            printf("Error: Input exceeds buffer size. Try again.\n");
        }
        else
        {
            strncpy(dob, inputDob, sizeof(dob) - 1);
            dob[sizeof(dob) - 1] = '\0';
            break;
        }
    }

    printf("Data saved successfully.\n");

    return 0;
}
