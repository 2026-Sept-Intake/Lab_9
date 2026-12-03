#include <stdio.h>
#include <string.h>

#define NAME_SIZE 20
#define DOB_SIZE 11
#define TEMP_SIZE 200

int main(void)
{
    char tempName[TEMP_SIZE];
    char tempDob[TEMP_SIZE];
    char name[NAME_SIZE];
    char dob[DOB_SIZE];
    int saved = 0;

    while (!saved)
    {
        printf("Enter patient name: ");
        if (fgets(tempName, TEMP_SIZE, stdin) == NULL)
            return 1;
        tempName[strcspn(tempName, "\n")] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        if (fgets(tempDob, TEMP_SIZE, stdin) == NULL)
            return 1;
        tempDob[strcspn(tempDob, "\n")] = '\0';

        if (strlen(tempName) >= NAME_SIZE || strlen(tempDob) >= DOB_SIZE)
        {
            printf("Error: Input exceeds buffer size.\n");
        }
        else
        {
            strncpy(name, tempName, NAME_SIZE - 1);
            name[NAME_SIZE - 1] = '\0';

            strncpy(dob, tempDob, DOB_SIZE - 1);
            dob[DOB_SIZE - 1] = '\0';

            saved = 1;
        }
    }

    printf("Data saved successfully.\n");

    return 0;
}
