#include <stdio.h>
#include <string.h>

int main()
{
    char name[100], dob[100];
    char patientName[20], patientDob[11];

    while (1)
    {
        printf("Enter patient name: ");

        if (fgets(name, sizeof(name), stdin) == NULL)
            return 1;

        name[strcspn(name, "\n")] = '\0';

        printf("Enter date of birth: ");

        if (fgets(dob, sizeof(dob), stdin) == NULL)
            return 1;

        dob[strcspn(dob, "\n")] = '\0';

        if (strlen(name) >= sizeof(patientName) ||
            strlen(dob) >= sizeof(patientDob))
        {
            printf("Error: Input exceeds buffer size.\n");
        }
        else
        {
            strncpy(patientName, name, sizeof(patientName));
            strncpy(patientDob, dob, sizeof(patientDob));

            printf("Data saved successfully.\n");

            break;
        }
    }

    return 0;
}
