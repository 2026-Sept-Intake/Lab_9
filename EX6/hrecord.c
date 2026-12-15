#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[20];
    char dob[12];
    char saved_name[20];
    char saved_dob[12];

	while (1)
	{
		printf("Enter name: ");
		fgets(name, sizeof(name), stdin);
		name[strcspn(name, "\n")] = '\0';

	if (strlen(name) >= sizeof(name) - 1)
	{
		printf("Error: Input exceeds buffer size.\n");
		continue;
        }

		printf("Enter date of birth: ");
		fgets(dob, sizeof(dob), stdin);
		dob[strcspn(dob, "\n")] = '\0';

	if (strlen(dob) >= sizeof(dob) - 1)
	{
		printf("Error: Input exceeds buffer size.\n");
		continue;
	}

	strncpy(saved_name, name, sizeof(saved_name) - 1);
	saved_name[sizeof(saved_name) - 1] = '\0';

	strncpy(saved_dob, dob, sizeof(saved_dob) - 1);
	saved_dob[sizeof(saved_dob) - 1] = '\0';

	printf("Data saved successfully.\n");
	break;
	}

	return 0;
}
