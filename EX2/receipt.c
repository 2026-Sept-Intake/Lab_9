 #include <stdio.h>
#include <string.h>

int main()
{
    char receipt[100];
    char orderID[20];
    int i, start = -1, length = 0;

    printf("Enter receipt: ");
    fgets(receipt, sizeof(receipt), stdin);

    for (i = 0; receipt[i] != '\0'; i++)
    {
        if (receipt[i] == '#')
        {
            start = i + 1;
            break;
        }
    }

    if (start == -1)
    {
        printf("Invalid receipt\n");
        return 1;
    }

      for (i = start; receipt[i] != ',' &&
         receipt[i] != '\0'; i++)
    {
        length++;
    }

    if (length >= sizeof(orderID))
    {
        printf("Order ID is too long\n");
        return 1;
    }

    strncpy(orderID, receipt + start, length);

    orderID[length] = '\0';

    printf("Order ID: %s\n", orderID);

    return 0;
}
