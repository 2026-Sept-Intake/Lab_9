#include <stdio.h>
#include <string.h>

int main() {
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";
    char orderID[20];

    char *ptr = strchr(receipt, '#');

    if (ptr != NULL) {
        strncpy(orderID, ptr + 1, 5);
        orderID[5] = '\0';

        printf("Order ID: %s\n", orderID);
    }

    return 0;
}
