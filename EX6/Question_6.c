#include <stdio.h>
#include <string.h>

#define NAME_SIZE 20
#define DOB_SIZE 12

int main() {
    char tempName[100];
    char tempDob[100];
    char name[NAME_SIZE];
    char dob[DOB_SIZE];

    while (1) {
        printf("Enter patient name: ");
        fgets(tempName, sizeof(tempName), stdin);
        tempName[strcspn(tempName, "\n")] = '\0';

        printf("Enter date of birth: ");
        fgets(tempDob, sizeof(tempDob), stdin);
        tempDob[strcspn(tempDob, "\n")] = '\0';

        if (strlen(tempName) >= NAME_SIZE || strlen(tempDob) >= DOB_SIZE) {
            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        strncpy(name, tempName, NAME_SIZE - 1);
        name[NAME_SIZE - 1] = '\0';

        strncpy(dob, tempDob, DOB_SIZE - 1);
        dob[DOB_SIZE - 1] = '\0';

        printf("Data saved successfully.\n");
        break;
    }

    return 0;
}

