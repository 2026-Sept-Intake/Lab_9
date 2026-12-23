#include <stdio.h>
#include <string.h>

#define NAME_SIZE 20     // up to 19 characters + '\0'
#define DOB_SIZE 11      // YYYY-MM-DD (10 characters) + '\0'
#define INPUT_SIZE 100

// Reads one line into temp, removes '\n'. Returns 0 if the line was too long for temp.
int readLine(char temp[], int size)
{
    if (fgets(temp, size, stdin) == NULL)
        return -1;

    if (strchr(temp, '\n') == NULL)
    {
        // Line did not fit: throw away the rest of it
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;
        return 0;
    }

    temp[strcspn(temp, "\n")] = '\0';
    return 1;
}

int main()
{
    char name[NAME_SIZE];
    char dob[DOB_SIZE];
    char temp[INPUT_SIZE];

    while (1)
    {
        int status;

        printf("Enter patient name: ");
        status = readLine(temp, sizeof(temp));
        if (status == -1)
            return 1;
        if (status == 0 || strlen(temp) >= NAME_SIZE)
        {
            printf("Error: Input exceeds buffer size.\n");
            continue;
        }
        strncpy(name, temp, NAME_SIZE - 1);
        name[NAME_SIZE - 1] = '\0';

        printf("Enter date of birth (YYYY-MM-DD): ");
        status = readLine(temp, sizeof(temp));
        if (status == -1)
            return 1;
        if (status == 0 || strlen(temp) >= DOB_SIZE)
        {
            printf("Error: Input exceeds buffer size.\n");
            continue;
 :       }
        strncpy(dob, temp, DOB_SIZE - 1);
        dob[DOB_SIZE - 1] = '\0';

        break;   // both values fit
    }

    printf("Data saved successfully.\n");

    return 0;
}
