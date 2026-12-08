#include <stdio.h>
#include <string.h>

int main() {
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";
    char orderID[20];
    int i, start = -1, end = -1, length;

    // Find #
    for (i = 0; receipt[i] != '\0'; i++) {
        if (receipt[i] == '#') {
            start = i + 1;
            break;
        }
    }

    // Find comma
    for (i = start; receipt[i] != '\0'; i++) {
        if (receipt[i] == ',') {
            end = i;
            break;
        }
    }

    if (start != -1 && end != -1) {
        length = end - start;

        strncpy(orderID, &receipt[start], length);
        orderID[length] = '\0';

        printf("Order ID: %s\n", orderID);
    }

    return 0;
}

