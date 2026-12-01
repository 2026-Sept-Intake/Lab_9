
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[100];
    char firstName[50], lastName[50];

    printf("Enter customer name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    int count = sscanf(name, "%49s %49s", firstName, lastName);

    if (count == 1) {
        strcpy(lastName, "N/A");
    }

    for (int i = 0; firstName[i] != '\0'; i++) {
        if (i == 0) {
            firstName[i] = toupper((unsigned char)firstName[i]);
        } else {
            firstName[i] = tolower((unsigned char)firstName[i]);
        }
    }

    if (strcmp(lastName, "N/A") != 0) {
        for (int i = 0; lastName[i] != '\0'; i++) {
            if (i == 0) {
                lastName[i] = toupper((unsigned char)lastName[i]);
            } else {
                lastName[i] = tolower((unsigned char)lastName[i]);
            }
        }
    }

    printf("Customer Name: %s %s\n", firstName, lastName);

    return 0;
}

