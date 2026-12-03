#include <stdio.h>
#include <string.h>

int main(void)
{
    char receipt[200];
    char orderId[20];
    char *start;
    char *end;
    int length;

    printf("Enter receipt: ");
    if (fgets(receipt, sizeof(receipt), stdin) == NULL)
        return 1;
    receipt[strcspn(receipt, "\n")] = '\0';

    start = strchr(receipt, '#');
    if (start == NULL)
    {
        printf("Order ID not found.\n");
        return 1;
    }
    start++;

    end = strchr(start, ',');
    if (end == NULL)
        length = strlen(start);
    else
        length = end - start;

    if (length > (int)sizeof(orderId) - 1)
        length = sizeof(orderId) - 1;

    strncpy(orderId, start, length);
    orderId[length] = '\0';

    printf("Order ID: %s\n", orderId);

    return 0;
}
