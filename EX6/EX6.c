#include <stdio.h>
#include <string.h>

#define MAX_NAME 15
#define MAX_DOB 12

int main() {
    char tempName[100];
    char tempDob[100];
    char nameBuffer[MAX_NAME];
    char dobBuffer[MAX_DOB];

    while (1) {
        printf("Enter patient name: ");
        fgets(tempName, sizeof(tempName), stdin);
        tempName[strcspn(tempName, "\n")] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        fgets(tempDob, sizeof(tempDob), stdin);
        tempDob[strcspn(tempDob, "\n")] = '\0';

        if (strlen(tempName) >= MAX_NAME || strlen(tempDob) >= MAX_DOB) {
            printf("Error: Input exceeds buffer size.\n");
        } else {
            strncpy(nameBuffer, tempName, MAX_NAME - 1);
            nameBuffer[MAX_NAME - 1] = '\0';

            strncpy(dobBuffer, tempDob, MAX_DOB - 1);
            dobBuffer[MAX_DOB - 1] = '\0';

            printf("Data saved successfully.\n");
            break;
        }
    }

    return 0;
}
