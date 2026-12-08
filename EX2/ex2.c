#include <stdio.h>
#include <string.h>

int main(void)
{
    char receipt[200];
    char orderID[50];
    char *start;
    char *end;
    int length;

    printf("Enter receipt: ");

    if (fgets(receipt, sizeof(receipt), stdin) == NULL)
    {
        return 1;
    }

    start = strchr(receipt, '#');

    if (start == NULL)
    {
        printf("Order ID not found.\n");
        return 1;
    }

    start++;
    end = strchr(start, ',');

    if (end == NULL)
    {
        printf("Invalid receipt format.\n");
        return 1;
    }

    length = end - start;

    if (length == 0 || length >= (int)sizeof(orderID))
    {
        printf("Invalid order ID length.\n");
        return 1;
    }

    strncpy(orderID, start, length);
    orderID[length] = '\0';

    printf("Order ID: %s\n", orderID);

    return 0;
}
