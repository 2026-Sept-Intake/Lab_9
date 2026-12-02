#include <stdio.h>
#include <ctype.h>

// Capitalizes the first letter and converts the rest to lowercase
void formatName(char name[]) {
    if (name[0] != '\0') {
        name[0] = toupper((unsigned char)name[0]);

        for (int i = 1; name[i] != '\0'; i++) {
            name[i] = tolower((unsigned char)name[i]);
        }
    }
}

int main(void) {
    char input[100];
    char firstName[50] = "";
    char lastName[50] = "N/A"; // Uses N/A if no last name is entered

    printf("Enter customer name: ");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        int count = sscanf(input, "%49s %49s", firstName, lastName);

        if (count >= 1) {
            formatName(firstName);

            // Only format lastName if the user gives last name
            if (count == 2) {
                formatName(lastName);
            }

            printf("%s %s\n", firstName, lastName);
        } else {
            printf("No name entered.\n");
        }
    }

    return 0;
}
