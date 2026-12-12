#include <stdio.h>
#include <string.h>

int main(void)
{
	char name[20];
	long accnum;

	printf("Enter Name: ");
	fgets(name, sizeof(name), stdin);
	printf("Enter Account Number: ");
	scanf("%ld", &accnum);

	int newline = strcspn(name, "\n");
	name[newline] = ',';

	printf("Name: %s Account Number: %ld\n", name, accnum);
	return 0;
}
