#include<stdio.h>
#include<string.h>
int main(void)
{
	char order[30],orderid[20];
	int i,l;
	printf("ENTER OrderID\n");
	fgets(order,sizeof(order),stdin);
	order[strcspn(order,"\n")]='\0';
	i=strcspn(order,"#"); //find the position of #
	l=strcspn(&order[i+1],","); //find the number of characters between # and ,
	strncpy(orderid,&order[i+1],l); //copy the characters between # and , to the orderid array
	orderid[l]='\0'; //making the end of the string a null character so it doesnt glitch out
	printf("Order ID: %s\n",orderid);
	return 0;
}
