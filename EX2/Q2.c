#include <stdio.h>
#include <string.h>

int main() {
    char receipt[200];
    char orderID[50];

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    char *start = strchr(receipt, '#');

    if (start != NULL) {
        start++;

        size_t length = strcspn(start, ",\n");

        if (length >= sizeof(orderID)) {
            printf("Order ID is too long.\n");
            return 1;
        }

        strncpy(orderID, start, length);
        orderID[length] = '\0';

        printf("Order ID: %s\n", orderID);
    } else {
        printf("Order ID not found.\n");
    }

    return 0;
}
