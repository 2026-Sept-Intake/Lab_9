#include <stdio.h>
#include <string.h>

#define NAME_SIZE 20
#define DOB_SIZE 11      /* YYYY-MM-DD = 10 + '\0' */

int main() {
    char inputName[100], inputDob[100];
    char name[NAME_SIZE], dob[DOB_SIZE];

    while (1) {
        printf("Enter patient name: ");
        fgets(inputName, sizeof(inputName), stdin);
        inputName[strcspn(inputName, "\n")] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        fgets(inputDob, sizeof(inputDob), stdin);
        inputDob[strcspn(inputDob, "\n")] = '\0';

        /* Buffer size check */
        if (strlen(inputName) >= NAME_SIZE || strlen(inputDob) >= DOB_SIZE) {
            printf("Error: Input exceeds buffer size.\n\n");
            continue;    
        }

        /* Secure copy */
        strncpy(name, inputName, NAME_SIZE - 1);
        name[NAME_SIZE - 1] = '\0';

        strncpy(dob, inputDob, DOB_SIZE - 1);
        dob[DOB_SIZE - 1] = '\0';

        break;
    }

    printf("Data saved successfully.\n");
    printf("Name: %s, DOB: %s\n", name, dob);

    return 0;
}
