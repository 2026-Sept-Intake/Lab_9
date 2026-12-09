#include<stdio.h>
#include<string.h>

int main(void)
{
    char input_name[100];
    char input_dob[100];

    char name[20];
    char dob[11];

    int ch;

    while(1)
    {
        printf("Enter patient name: ");

        if(fgets(input_name, sizeof(input_name), stdin) == NULL)
        {
            return 1; //
        }

        if(strchr(input_name, '\n') == NULL)
        {
            while((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        input_name[strcspn(input_name, "\n")] = '\0';

        printf("Enter date of birth: ");

        if(fgets(input_dob, sizeof(input_dob), stdin) == NULL)
        {
            return 1;
        }

        if(strchr(input_dob, '\n') == NULL)
        {
            while((ch = getchar()) != '\n' && ch != EOF)
            {
            }

            printf("Error: Input exceeds buffer size.\n");
            continue;
        }

        input_dob[strcspn(input_dob, "\n")] = '\0';

        if(strlen(input_name) >= sizeof(name) ||
           strlen(input_dob) >= sizeof(dob))
        {
            printf("Error: Input exceeds buffer size.\n");
        }
        else
        {
            strncpy(name, input_name, sizeof(name) - 1);
            name[sizeof(name) - 1] = '\0';

            strncpy(dob, input_dob, sizeof(dob) - 1);
            dob[sizeof(dob) - 1] = '\0';

            printf("Data saved successfully.\n");

            break;
        }
    }

    return 0;
}
