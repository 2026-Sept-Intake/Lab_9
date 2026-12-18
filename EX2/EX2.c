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
        char *commaPos = strchr(hashPos, ',');
        int len = (commaPos != NULL) ? (commaPos - (hashPos + 1)) : strlen(hashPos + 1);
        
        strncpy(orderID, hashPos + 1, len);
        orderID[len] = '\0';
        
        printf("Order ID: %s\n", orderID);
    }

    return 0;
}
