#include <stdio.h>
#include <string.h>

int main() {
    char receipt[100];
    char order_id[20];
    char *position;

    printf("Enter receipt details: ");
    fgets(receipt, sizeof(receipt), stdin);

    position = strchr(receipt, '#');

    if (position != NULL) {
        strncpy(order_id, position + 1, sizeof(order_id) - 1);
        order_id[sizeof(order_id) - 1] = '\0';

        order_id[strcspn(order_id, ",\n")] = '\0';

        printf("Order ID: %s\n", order_id);
    } else {
        printf("Order ID not found.\n");
    }

    return 0;
}
