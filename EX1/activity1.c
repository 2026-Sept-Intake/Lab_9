#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char input[100];
    char first_name[50];
    char last_name[50] = "N/A";

    printf("Enter customer name: ");
    fgets(input, sizeof(input), stdin);

    input[strcspn(input, "\n")] = '\0';

    int count = sscanf(input, "%49s %49s", first_name, last_name);

    if (count >= 1) {
        first_name[0] = toupper(first_name[0]);

        for (int i = 1; first_name[i] != '\0'; i++) {
            first_name[i] = tolower(first_name[i]);
        }
    }

    if (count == 2) {
        last_name[0] = toupper(last_name[0]);

        for (int i = 1; last_name[i] != '\0'; i++) {
            last_name[i] = tolower(last_name[i]);
        }
    }

    printf("Customer Name: %s %s\n", first_name, last_name);

    return 0;
}
