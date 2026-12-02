#include <stdio.h>
#include <string.h>

int main(void) {
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";
    char orderId[20];

    char *start = strchr(receipt, '#');
    if (start == NULL) {
        printf("No order ID found.\n");
        return 1;
    }
    start++;                              /* skip the '#' */

    char *end = strchr(start, ',');       /* the ID ends at the comma */
    size_t len = end ? (size_t)(end - start) : strlen(start);
    if (len >= sizeof(orderId))
        len = sizeof(orderId) - 1;

    strncpy(orderId, start, len);
    orderId[len] = '\0';                  /* strncpy doesn't always add '\0' */

    printf("Order ID: %s\n", orderId);
    return 0;
}
