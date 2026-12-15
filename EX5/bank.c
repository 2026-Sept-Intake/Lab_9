#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(void)
{

    char line[60];
    double balance = 1000.00;
    double amount = 0.0;
    char extra;

    printf("Current balance: %.2f\n", balance);
    printf("Enter deposit amount: ");

    if (fgets(line, sizeof(line), stdin) == NULL)
	{
		printf("Input error.\n");
		return 0;
	}

    line[strcspn(line, "\n")] = '\0';

	if (sscanf(line, " %lf %c", &amount, &extra) != 1)
	{
		printf("Invalid amount.\n");
		return 1;
	}

	if (amount <= 0.0)
	{
		printf("Amount must be greater than 0.\n");
		return 1;
	}

	balance += amount;

	printf("New balance: %.2f\n", balance);
	return 0;
}
