
#include <stdio.h>
#include <string.h>

int main()
{
    char receipt[100];
    char orderID[20];

    char *start;
    char *end;
    int length;

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    start = strchr(receipt, '#');

    if (start != NULL)
    {
        start++;

        end = strchr(start, ',');

        if (end == NULL)
        {
            end = strchr(start, '\n');

            if (end == NULL)
            {
                end = start + strlen(start);
            }
        }

        length = end - start;

        if (length > 0 && length < sizeof(orderID))
        {
            strncpy(orderID, start, length);
            orderID[length] = '\0';

            printf("Order ID: %s\n", orderID);
        }
        else
        {
            printf("Invalid order ID.\n");
        }
    }
    else
    {
        printf("Order ID not found.\n");
    }

    return 0;
}
