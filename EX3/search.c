#include <stdio.h>
#include <string.h>

int main (void)
{
	char list[3][20] = {"Camera", "Camp Stove", "Candle"};

	char term[20];

	printf("Enter the serch term:\n");
	fgets(term,sizeof(term),stdin);

	term[strcspn(term, "\n")] = '\0';

	printf("Item found:");
	int found = 0;	

	for(int i =0; i <3; i++)
	{
		if(strstr(list[i],term) != NULL)
		{
			if(found > 0)
			{
				printf(", ");
			}
			printf("%s",list[i]);
			found ++;
		}
	}
	
	if(found == 0)
	{
		printf("No match.\n");
	}
	return 0;
}
