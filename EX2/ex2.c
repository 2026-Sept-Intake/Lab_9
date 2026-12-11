#include <stdio.h>
#include <string.h>

int main() {
    char receipt[100];
    char orderId[20];
    char *hashPos;
    int len;

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);
    receipt[strcspn(receipt, "\n")] = '\0';   /* \n remove */

    hashPos = strchr(receipt, '#');           
    if (hashPos == NULL) {
        printf("Error: No order ID found.\n");
        return 1;
    }

    hashPos++;                                 
    len = strcspn(hashPos, ", ");              /* ID length */

    if (len >= (int)sizeof(orderId)) {         
        len = sizeof(orderId) - 1;
    }

    strncpy(orderId, hashPos, len);
    orderId[len] = '\0';                       

    printf("Order ID: %s\n", orderId);

    return 0;
}
