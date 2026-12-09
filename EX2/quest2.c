#include<stdio.h>
#include<string.h>

int main(void)
{
    char receipt[100];
    char order_id[20]; //
    int i, start, length = 0;

    printf("Enter the receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    for(i = 0; receipt[i] != '\0'; i++)
    {
        if(receipt[i] == '#')
        {
            break;
        }
    }

    if(receipt[i] == '\0')
    {
        printf("Error: Order ID not found.\n");
        return 1;
    }

    start = i + 1;

    for(i = start; receipt[i] != ',' && receipt[i] != '\0'; i++)
    {
        length++;
    }

    if(length == 0 || length >= sizeof(order_id))
    {
        printf("Error: Invalid order ID.\n");
        return 1;
    }

    strncpy(order_id, receipt + start, length);

    order_id[length] = '\0';

    printf("Order ID: %s\n", order_id);

    return 0;
}
