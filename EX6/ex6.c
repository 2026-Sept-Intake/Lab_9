#include <stdio.h>
#include <string.h>

int main()
{
    char nameInput[100];
    char dobInput[100];

    char patientName[30];
    char dateOfBirth[11];

    int valid = 0;

    while (valid == 0)
    {
        printf("Enter patient name: ");
        fgets(nameInput, sizeof(nameInput), stdin);

        nameInput[strcspn(nameInput, "\n")] = '\0';

        if (strlen(nameInput) >= sizeof(patientName))
        {
            printf("Error: Input exceeds buffer size. Try again.\n");
        }
        else
        {
            valid = 1;
        }
    }

    valid = 0;

    while (valid == 0)
    {
        printf("Enter date of birth (YYYY-MM-DD): ");
        fgets(dobInput, sizeof(dobInput), stdin);

        dobInput[strcspn(dobInput, "\n")] = '\0';

        if (strlen(dobInput) >= sizeof(dateOfBirth))
        {
            printf("Error: Input exceeds buffer size. Try again.\n");
        }
        else
        {
            valid = 1;
        }
    }

    // Copy data using strncpy()
    strncpy(patientName, nameInput, sizeof(patientName) - 1);
    patientName[sizeof(patientName) - 1] = '\0';

    strncpy(dateOfBirth, dobInput, sizeof(dateOfBirth) - 1);
    dateOfBirth[sizeof(dateOfBirth) - 1] = '\0';

    printf("\nData saved successfully.\n");

    return 0;
}
