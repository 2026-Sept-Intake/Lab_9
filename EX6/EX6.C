#include <stdio.h>
#include <string.h>

#define MAX_NAME 20
#define MAX_DOB 12

int main() {
    char inputName[100];
    char inputDob[100];
    char safeName[MAX_NAME];
    char safeDob[MAX_DOB];

    while (1) {
        printf("Enter patient name: ");
        fgets(inputName, sizeof(inputName), stdin);
        inputName[strcspn(inputName, "\n")] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        fgets(inputDob, sizeof(inputDob), stdin);
        inputDob[strcspn(inputDob, "\n")] = '\0';

        if (strlen(inputName) >= MAX_NAME || strlen(inputDob) >= MAX_DOB) {
            printf("Error: Input exceeds buffer size.\n\n");
        } else {
            strncpy(safeName, inputName, MAX_NAME - 1);
            safeName[MAX_NAME - 1] = '\0';

            strncpy(safeDob, inputDob, MAX_DOB - 1);
            safeDob[MAX_DOB - 1] = '\0';

            printf("Data saved successfully.\n");
            break;
        }
    }

    return 0;
}
