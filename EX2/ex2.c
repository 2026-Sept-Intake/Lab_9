#include <stdio.h>
#include <string.h>

int main()
{
    char receipt[100];
    char orderID[20];

    int i = 0;
    int j = 0;

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    // Find the '#' character
    while (receipt[i] != '#' && receipt[i] != '\0')
    {
        i++;
    }

    if (receipt[i] == '#')
    {
        i++;

        // Find the comma after the Order ID
        while (receipt[i + j] != ',' && receipt[i + j] != '\0')
        {
            j++;
        }

        // Extract the Order ID
        strncpy(orderID, receipt + i, j);
        orderID[j] = '\0';

        printf("Order ID: %s\n", orderID);
    }
    else
    {
        printf("Order ID not found!\n");
    }

    return 0;
}
