#include <stdio.h>
#include <string.h>

#define MAX_NAME 15
#define MAX_DOB 12

int main() {
    char inputName[100];
    char inputDOB[100];
    char secureName[MAX_NAME];
    char secureDOB[MAX_DOB];

    while (1) {
        if (scanf("%99s %99s", inputName, inputDOB) != 2) {
            break;
        }

        if (strlen(inputName) >= MAX_NAME || strlen(inputDOB) >= MAX_DOB) {
            printf("Output: Error: Input exceeds buffer size.\n");
            continue;
        }

        strncpy(secureName, inputName, MAX_NAME - 1);
        secureName[MAX_NAME - 1] = '\0';

        strncpy(secureDOB, inputDOB, MAX_DOB - 1);
        secureDOB[MAX_DOB - 1] = '\0';

        printf("Output: Data saved successfully.\n");
        break;
    }

    return 0;
}

