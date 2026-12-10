#include <stdio.h>
#include <string.h>

int main() {
    char patient_name[20];
    char dob[11];
    char input[100];

    while (1) {
        printf("Enter patient name: ");
        fgets(input, sizeof(input), stdin);
        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) >= sizeof(patient_name)) {
            printf("Error: Patient name is too long. Try again.\n");
        } else {
            strncpy(patient_name, input, sizeof(patient_name) - 1);
            patient_name[sizeof(patient_name) - 1] = '\0';
            break;
        }
    }

    printf("Enter date of birth (YYYY-MM-DD): ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = '\0';

    if (strlen(input) != 10) {
        printf("Invalid date of birth.\n");
        return 1;
    }

    strncpy(dob, input, sizeof(dob) - 1);
    dob[sizeof(dob) - 1] = '\0';

    printf("Patient record saved successfully.\n");
    printf("Name: %s\n", patient_name);
    printf("Date of Birth: %s\n", dob);

    return 0;
}

