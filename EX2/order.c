#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{	
	char order[50];
	int hashpos, commapos;

	printf("Input order receipt: ");
	fgets(order, sizeof(order), stdin);

	hashpos = strcspn(order, "#");
	commapos = strcspn(order, ",");
	
	if( order[hashpos] != '#' || order[commapos] != ',' )
	{
		printf("Invalid receipt format\n");
		return 1;
	}

	char orderid[20];
	int orderidlen = commapos - (hashpos + 1);
	orderid[orderidlen] = '\0';
	strncpy(orderid, &order[hashpos+1], orderidlen);

	printf("Order ID: %s\n", orderid);
	return 0;
}
