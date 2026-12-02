#include <stdio.h>
#include <string.h>

int main(void) {
    char receipt[100];
    char orderID[50];

    printf("Enter receipt: ");
    if (fgets(receipt, sizeof(receipt), stdin) != NULL) {
        // Find the '#' symbol
        char *start = strchr(receipt, '#');

        if (start != NULL) {
            start++; // Move 1 character past '#' to the start of the ID

            // Find the ',' that marks the end of the ID
            char *end = strchr(start, ',');
            int len;

            if (end != NULL) {
                len = (int)(end - start);
            } else {
                // Fallback if there's no comma (stop at newline/end of string)
                len = strcspn(start, "\n");
            }

            // Prevent buffer overflow
            if (len >= sizeof(orderID)) {
                len = sizeof(orderID) - 1;
            }

            // Extract the substring 
            strncpy(orderID, start, len);
            orderID[len] = '\0';

            printf("Order ID: %s\n", orderID);
        } else {
            printf("Invalid receipt format.\n");
        }
    }

    return 0;
}
