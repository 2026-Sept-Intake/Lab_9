#include <stdio.h>
#include <string.h>

int main()
{
    char receipt[] = "OrderID: #12345, Date: 2024-01-15";
    char id[20];
    int i, start, length = 0;

    for (i = 0; receipt[i] != '\0'; i++)
    {
        if (receipt[i] == '#')
        {
            start = i + 1;
            break;
        }
    }

    for (i = start; receipt[i] != ','; i++)
    {
        length++;
    }

    strncpy(id, receipt + start, length);
    id[length] = '\0';

    printf("Order ID: %s\n", id);

    return 0;
}
