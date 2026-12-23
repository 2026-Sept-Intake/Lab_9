#include <stdio.h>
#include <string.h>

int main()
{
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";
    char orderId[20];

    // Find the '#' and start just after it
    char *start = strchr(receipt, '#');
    if (start == NULL)
    {
        printf("No order ID found.\n");
        return 1;
    }
    start++;

    // The order ID ends at the next comma (or the end of the string)
    char *end = strchr(start, ',');
    size_t length = (end != NULL) ? (size_t)(end - start) : strlen(start);

    if (length >= sizeof(orderId))
        length = sizeof(orderId) - 1;

    strncpy(orderId, start, length);
    orderId[length] = '\0';   // strncpy does not add '\0' automatically

    printf("Order ID: %s\n", orderId);

    return 0;
}
