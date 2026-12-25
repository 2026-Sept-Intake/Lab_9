#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char firstName[50];
    char lastName[50];

    printf("Enter customer name: ");
    scanf("%49s", firstName);

    if (scanf("%49s", lastName) != 1) {
        strcpy(lastName, "N/A");
    }

    // Capitalize first letter of first name
    firstName[0] = toupper((unsigned char)firstName[0]);

    // Convert remaining letters to lowercase
    for (int i = 1; firstName[i] != '\0'; i++) {
        firstName[i] = tolower((unsigned char)firstName[i]);
    }

    // Capitalize first letter of last name
    lastName[0] = toupper((unsigned char)lastName[0]);

    // Convert remaining letters to lowercase
    for (int i = 1; lastName[i] != '\0'; i++) {
        lastName[i] = tolower((unsigned char)lastName[i]);
    }

    printf("Formatted Name: %s %s\n", firstName, lastName);

    return 0;
}
