#include <stdio.h>
#include <string.h>

int main() {
    char input[100];

    
    if (fgets(input, sizeof(input), stdin) != NULL) {
    
        input[strcspn(input, "\n")] = '\0';

    
        char *name = strtok(input, ",");
        char *accountNumber = strtok(NULL, ",");

        if (name != NULL && accountNumber != NULL) {
            
	    while (*accountNumber == ' ') {
                accountNumber++;
            }

            printf("Name: %s, Account Number: %s\n", name, accountNumber);
        } else {
            printf("Invalid input format. Please use: Name, Account Number\n");
        }
    }

    return 0;
}

