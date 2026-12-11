#include <stdio.h>
#include <string.h>

int readLine(char input[], int size) {
    if (fgets(input, size, stdin) == NULL) {
        return 0;
    }

    if (strchr(input, '\n') == NULL) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);
        return -1;
    }

    input[strcspn(input, "\n")] = '\0';
    return 1;
}

int main() {
    char inputName[100];
    char inputDOB[100];

    char name[20];
    char dob[11];

    while (1) {
        printf("Enter patient name: ");
        int a = readLine(inputName, sizeof(inputName));

        if (a == 0)
            return 1;

        printf("Enter date of birth: ");
        int b = readLine(inputDOB, sizeof(inputDOB));

        if (b == 0)
            return 1;

        if (a == -1 || b == -1 ||
            strlen(inputName) >= sizeof(name) ||
            strlen(inputDOB) >= sizeof(dob)) {

            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        strncpy(name, inputName, sizeof(name) - 1);
        name[sizeof(name) - 1] = '\0';

        strncpy(dob, inputDOB, sizeof(dob) - 1);
        dob[sizeof(dob) - 1] = '\0';

        printf("Data saved successfully.\n");

        break;
    }

    return 0;
}
