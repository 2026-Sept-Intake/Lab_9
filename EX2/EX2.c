#include <stdio.h>
#include <string.h>

int main()
{
    char receipt[100];
    char orderID[20];

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    receipt[strcspn(receipt, "\n")] = '\0';

    char *ptr = strchr(receipt, '#');

    if (ptr != NULL)
    {
        ptr++;

        int i = 0;

        while (ptr[i] != ',' && ptr[i] != '\0')
        {
            i++;
        }

        if (i == 0 || i >= sizeof(orderID))
        {
            printf("Invalid order ID.\n");
            return 1;
        }

        strncpy(orderID, ptr, i);
        orderID[i] = '\0';

        printf("Order ID: %s\n", orderID);
    }
    else
    {
        printf("Order ID not found.\n");
    }

    return 0;
}
