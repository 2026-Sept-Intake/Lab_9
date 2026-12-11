#include <stdio.h>
#include <string.h>

int main() {
    char receipt[100];
    char orderID[20];

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);
    receipt[strcspn(receipt, "\n")] = '\0';

    char *hashPos = strchr(receipt, '#');
    if (hashPos != NULL) {
        hashPos++; 
        char *commaPos = strchr(hashPos, ',');
        
        int len = (commaPos != NULL) ? (commaPos - hashPos) : strlen(hashPos);
        if (len >= sizeof(orderID)) {
            len = sizeof(orderID) - 1;
        }

        strncpy(orderID, hashPos, len);
        orderID[len] = '\0'; 

        printf("Order ID: %s\n", orderID);
    } else {
        printf("Order ID not found.\n");
    }

    return 0;
}
