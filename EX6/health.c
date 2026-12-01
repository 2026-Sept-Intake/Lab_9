#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    char dob[100];

    char patientName[20];
    char patientDOB[11];

    while (1)
    {
        printf("Enter patient name: ");
        if (fgets(name, sizeof(name), stdin) == NULL)
        {
            return 1;
        }

        printf("Enter date of birth: ");
        if (fgets(dob, sizeof(dob), stdin) == NULL)
        {
            return 1;
        }
      
	name[strcspn(name, "\n")] = '\0';
        dob[strcspn(dob, "\n")] = '\0';

       
	if (strlen(name) >= sizeof(patientName) ||
            strlen(dob) >= sizeof(patientDOB))
        {
            printf("Error: Input exceeds buffer size\n");
        }
        else
        {
           
    	    strncpy(patientName, name, sizeof(patientName) - 1);
            strncpy(patientDOB, dob, sizeof(patientDOB) - 1);
 
	    patientName[sizeof(patientName) - 1] = '\0';
            patientDOB[sizeof(patientDOB) - 1] = '\0';

            printf("Data saved successfully.\n");

            break;
        }
    }

    return 0;
}
