#include <stdio.h>
#include <string.h>

#define NAME_SIZE 20   // name buffer: max 19 characters
#define DOB_SIZE  11   // date buffer: 10 characters (YYYY-MM-DD)

int main() {
    char name[NAME_SIZE];
    char dob[DOB_SIZE];
    char tempName[100], tempDob[100];     // big temporary space for raw input

    while (1) {                           // repeat until input is OK
        printf("Enter name: ");
        fgets(tempName, sizeof(tempName), stdin);
        tempName[strcspn(tempName, "\n")] = '\0';

        printf("Enter date of birth: ");
        fgets(tempDob, sizeof(tempDob), stdin);
        tempDob[strcspn(tempDob, "\n")] = '\0';

        // too long for our small buffers?
        if (strlen(tempName) >= NAME_SIZE || strlen(tempDob) >= DOB_SIZE) {
            printf("Error: Input exceeds buffer size.\n");
            continue;                     // ask again
        }

        strncpy(name, tempName, NAME_SIZE - 1);
        name[NAME_SIZE - 1] = '\0';       // make sure it ends properly
        strncpy(dob, tempDob, DOB_SIZE - 1);
        dob[DOB_SIZE - 1] = '\0';

        printf("Data saved successfully.\n");
        break;                            // done
    }
    return 0;
}
