#include <stdio.h>
#include <string.h>

int main(void) {
    char name[20];
    char dob[11];
    char input[100];

    while (1) {
        printf("Enter patient name: ");
        fgets(input, sizeof(input), stdin);

        if (strchr(input, '\n') == NULL && !feof(stdin)) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            printf("Error: Input exceeds buffer size. Try again.\n");
            continue;
        }

        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) >= sizeof(name)) {
            printf("Error: Input exceeds buffer size. Try again.\n");
            continue;
        }

        strncpy(name, input, sizeof(name) - 1);
        name[sizeof(name) - 1] = '\0';
        break;
    }

    while (1) {
        printf("Enter date of birth (YYYY-MM-DD): ");
        fgets(input, sizeof(input), stdin);

        if (strchr(input, '\n') == NULL && !feof(stdin)) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            printf("Error: Input exceeds buffer size. Try again.\n");
            continue;
        }

        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) >= sizeof(dob)) {
            printf("Error: Input exceeds buffer size. Try again.\n");
            continue;
        }

        strncpy(dob, input, sizeof(dob) - 1);
        dob[sizeof(dob) - 1] = '\0';
        break;
    }

    printf("Data saved successfully.\n");

    return 0;
}
