#include <stdio.h>
#include <string.h>

#define NAME 20
#define DOB 11   
#define TEMP 256        

int main() {
    
    char name[NAME];
    char dob[DOB];

    
    char tempName[TEMP];
    char tempDob[TEMP];

    while (1) {
        printf("Enter patient name: ");
        if (fgets(tempName, sizeof(tempName), stdin) == NULL) {
            return 1;
        }
    
        tempName[strcspn(tempName, "\n")] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        if (fgets(tempDob, sizeof(tempDob), stdin) == NULL) {
            return 1;
        }
        tempDob[strcspn(tempDob, "\n")] = '\0';

    
        if (strlen(tempName) >= NAME || strlen(tempDob) >= DOB) {
            printf("Error: Input exceeds buffer size.\n\n");
            continue;
        }

    
        strncpy(name, tempName, NAME - 1);
        name[NAME - 1] = '\0';

        strncpy(dob, tempDob, DOB - 1);
        dob[DOB - 1] = '\0';  

        printf("Data saved successfully.\n");
        break;
    }

    return 0;
}
