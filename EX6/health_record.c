#include <stdio.h>
#include <string.h>   // only for strncpy

#define NAME_SIZE 20   // name: max 19 characters + '\0'
#define DOB_SIZE 11    // date of birth: 10 characters + '\0'

int main(void)
{
    char name[NAME_SIZE];
    char dob[DOB_SIZE];
    char input[100];       // temporary, bigger buffer for what the user types
    int len;

    // name 
    while (1) {
        printf("Enter patient name: ");
        scanf(" %99[^\n]", input);

        len = 0;
        while (input[len] != '\0') len++;

        if (len >= NAME_SIZE) {
            printf("Error: Input exceeds buffer size.\n");
            continue;                       // ask again
        }

        strncpy(name, input, NAME_SIZE - 1);
        name[NAME_SIZE - 1] = '\0';         // strncpy does not always add '\0'
        break;
    }

    // ---- date of birth ----
    while (1) {
        printf("Enter date of birth (YYYY-MM-DD): ");
        scanf(" %99[^\n]", input);

        len = 0;
        while (input[len] != '\0') len++;

        if (len >= DOB_SIZE) {
            printf("Error: Input exceeds buffer size.\n");
            continue;                       // ask again
        }

        strncpy(dob, input, DOB_SIZE - 1);
        dob[DOB_SIZE - 1] = '\0';
        break; //end 
    }

    printf("Data saved successfully.\n");
    printf("Name: %s, DOB: %s\n", name, dob);
    return 0;
}


