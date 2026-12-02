#include <stdio.h>
#include <string.h>

#define NAME_BUFFER_SIZE 20   // Holds up to 19 chars + '\0'
#define DOB_BUFFER_SIZE  11   // Holds "YYYY-MM-DD" (10 chars) + '\0'
#define TEMP_BUFFER_SIZE 256

// Reads a line safely. Returns 0 on success, 1 if truncated, -1 on EOF.
int readLine(char temp[], size_t size) {
    if (fgets(temp, size, stdin) == NULL) {
        return -1;
    }

    // If no newline was read and we aren't at EOF, flush leftover input
    if (strchr(temp, '\n') == NULL && !feof(stdin)) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
            // discard extra characters
        }
        return 1;
    }

    temp[strcspn(temp, "\n")] = '\0';
    return 0;
}

int main(void) {
    char patientName[NAME_BUFFER_SIZE];
    char patientDob[DOB_BUFFER_SIZE];

    char tempName[TEMP_BUFFER_SIZE];
    char tempDob[TEMP_BUFFER_SIZE];

    while (1) {
        printf("Enter patient name: ");
        int nameStatus = readLine(tempName, sizeof(tempName));
        if (nameStatus == -1) {
            break;
        }

        printf("Enter date of birth (YYYY-MM-DD): ");
        int dobStatus = readLine(tempDob, sizeof(tempDob));
        if (dobStatus == -1) {
            break;
        }

        // Validate lengths against the secure buffer capacities
        if (nameStatus == 1 || dobStatus == 1 ||
            strlen(tempName) >= NAME_BUFFER_SIZE ||
            strlen(tempDob) >= DOB_BUFFER_SIZE) {
            printf("Error: Input exceeds buffer size.\n\n");
            continue; // Request input again
        }

        // Copy safely with strncpy and guarantee null termination
        strncpy(patientName, tempName, NAME_BUFFER_SIZE - 1);
        patientName[NAME_BUFFER_SIZE - 1] = '\0';

        strncpy(patientDob, tempDob, DOB_BUFFER_SIZE - 1);
        patientDob[DOB_BUFFER_SIZE - 1] = '\0';

        printf("Data saved successfully.\n");
        break;
    }

    return 0;
}
