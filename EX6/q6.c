#include <stdio.h>
#include <string.h>

#define NAME_SIZE 20
#define DOB_SIZE  11      /* YYYY-MM-DD plus '\0' */

int main(void) {
    char name[NAME_SIZE], dob[DOB_SIZE];
    char inName[100], inDob[100];

    while (1) {
        printf("Enter patient name: ");
        fgets(inName, sizeof(inName), stdin);
        inName[strcspn(inName, "\n")] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        fgets(inDob, sizeof(inDob), stdin);
        inDob[strcspn(inDob, "\n")] = '\0';

        if (strlen(inName) >= NAME_SIZE || strlen(inDob) >= DOB_SIZE) {
            printf("Error: Input exceeds buffer size.\n");
            continue;                 /* ask again */
        }

        strncpy(name, inName, NAME_SIZE - 1);
        name[NAME_SIZE - 1] = '\0';
        strncpy(dob, inDob, DOB_SIZE - 1);
        dob[DOB_SIZE - 1] = '\0';

        printf("Data saved successfully.\n");
        break;
    }
    return 0;
}
