#include <stdio.h>
#include <string.h>

int main()
{
    char receipt[100];
    char orderID[20];
    char *ptr;
    int i;

   
    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    
    ptr = strchr(receipt, '#');

    if (ptr != NULL)
    {
        
        ptr++;

        for (i = 0; ptr[i] != ',' && ptr[i] != '\0'; i++)
        {
            orderID[i] = ptr[i];
        }

        orderID[i] = '\0';

        printf("Order ID: %s\n", orderID);
    }
    else
    {
        printf("Order ID not found!\n");
    }

    return 0;
}
