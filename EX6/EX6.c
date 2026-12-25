#include <stdio.h>
#include <string.h>

int main() {
    char name[20];
    char dateOfBirth[15];
    char tempName[100];

    printf("Enter patient name: ");
    fgets(tempName, sizeof(tempName), stdin);

    tempName[strcspn(tempName, "\n")] = '\0';

    if (strlen(tempName) >= sizeof(name)) {
        printf("Error: Input exceeds buffer size.\n");
        return 1;
    }

    strncpy(name, tempName, sizeof(name) - 1);
    name[sizeof(name) - 1] = '\0';

    printf("Enter date of birth: ");
    fgets(dateOfBirth, sizeof(dateOfBirth), stdin);

    dateOfBirth[strcspn(dateOfBirth, "\n")] = '\0';

    printf("Enter date of birth: %s\n", dateOfBirth);

    printf("Data saved successfully.\n");

    return 0;
}
