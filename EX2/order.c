#include <stdio.h>
#include <string.h>

int main(void)
{
	char receipt[] = "OrderID: #12345, Date: 2024-01-15";

	char order_id[10];

	char *hashp = strchr(receipt,'#');
	if(hashp != NULL)
	{
		char *start = hashp + 1;
		size_t len = strcspn(start, ",");

		strncpy(order_id, start,len);
		order_id[len] = '\0';
		
		printf("Order ID: %s\n",order_id);
	
	}
	return 0;
}
