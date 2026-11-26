#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{	
	char order[50];

	printf("Enter receipt: ");
	fgets(order, sizeof(order), stdin);
	
	int hashpos = strcspn(order, "#");
	char orderid[20];

	strncpy(orderid, order, hashpos));

	orderid
	return 0;
}
