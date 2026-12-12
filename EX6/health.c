#include <stdio.h>
#include <string.h>

int main(void)
{	
	int namelimit = 20;
	int doblimit = 13;
	int checklimit = 200;
	int valid = 0;

	char name[namelimit], tempname[checklimit], dob[doblimit], tempdob[checklimit];

	while(valid == 0)
	{
		printf("Enter Name: ");
		fgets(tempname, sizeof(tempname), stdin);
		printf("Enter Date of birth (YYYY-MM-DD): ");
		fgets(tempdob, sizeof(tempdob), stdin);

		if(strlen(tempname) > namelimit-1 || strlen(tempdob) > doblimit-1)
			printf("Error: Input(s) exceeds buffer size.\n");
		else
			valid++;
	}

	strncpy(name, tempname, sizeof(name)-1);
	strncpy(dob, tempdob, sizeof(dob)-1);

	printf("Data saved successfully\n");
	return 0;
}
	
