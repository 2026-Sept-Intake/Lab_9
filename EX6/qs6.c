#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    char dob[100];
    char patientName[20];
    char patientDOB[11];

    do
    {
        scanf(" %99[^\n]", name);
        scanf("%99s", dob);

        if (strlen(name) >= 20 || strlen(dob) >= 11)
        {
            printf("Error: Input exceeds buffer size.\n");
        }

    } while (strlen(name) >= 20 || strlen(dob) >= 11);

    strncpy(patientName, name, 20);
    strncpy(patientDOB, dob, 11);

    printf("Data saved successfully.");

    return 0;
}
