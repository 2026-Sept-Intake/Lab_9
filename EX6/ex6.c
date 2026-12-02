#include <stdio.h>   
#include <string.h>  

#define NAME_MAX_LEN 20   // Max Buffer Capacity for Patient Name 
#define DOB_MAX_LEN  12   // Max Buffer Capacity for Date of Birth 
#define INPUT_BUF_LEN 128 // Temporary Buffer to Detect Oversized User Input

// Read a Line Safely Using fgets and Remove Trailing Newline
static int read_line(char *buf, size_t size, const char *prompt) {
    printf("%s", prompt);
    if (fgets(buf, (int)size, stdin) == NULL) {
        return 0; 
    }
    buf[strcspn(buf, "\n")] = '\0';  // Strip Trailing '\n'
    return 1;
}

int main(void) {
    char raw_name[INPUT_BUF_LEN];  // Temporary Input Buffer for Raw Name
    char raw_dob[INPUT_BUF_LEN];  // Temporary Input Buffer for Raw Date of Birth
    char name[NAME_MAX_LEN];  // Destination Buffer for Stored Patient Name
    char dob[DOB_MAX_LEN];  // Destination Buffer for Stored Date of Birth

    while (1) {
        // Read Patient Name and Date of Birth into Temporary Buffers First
        if (!read_line(raw_name, sizeof(raw_name), "Enter Patient Name: ") ||
            !read_line(raw_dob, sizeof(raw_dob), "Enter Date of Birth (YYYY-MM-DD): ")) {
            return 1;
        }

        // Check Whether Either Field Exceeds Target Buffer Capacity
        if (strlen(raw_name) >= sizeof(name) || strlen(raw_dob) >= sizeof(dob)) {
            printf("Error: Input Exceeds Buffer Size.\n");
            continue;  // Prompt Again for Valid Input
        }

        // Safely Copy into Fixed-size Buffers Using strncpy and guarantee '\0' Termination
        strncpy(name, raw_name, sizeof(name) - 1);
        name[sizeof(name) - 1] = '\0';

        strncpy(dob, raw_dob, sizeof(dob) - 1);
        dob[sizeof(dob) - 1] = '\0';

        printf("Data Saved Successfully.\n");
        break;  // Exit Loop Once Valid Data is Saved
    }

    return 0;
}
