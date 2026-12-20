#include<stdio.h>
#include<string.h>

//program to simulate a simple login system with 3 attempts to enter the correct password

int main()
{
    int attempts = 0;
    char password[1000], correctpassword[1000];

    printf("Enter the correct password: ");
    fgets(correctpassword, 1000, stdin);

    do
    {
        printf("Enter the password: ");
        fgets(password, 1000, stdin);

        if(strcmp(password, correctpassword) == 0)
        {
            printf("Correct password. Access Granted.\n");
            return 0;
        }
        else
        {
            attempts++;
            printf("Incorrect password.\n");
            printf("%d attempts remaining.\n", 3 - attempts);
        }
    } while(attempts < 3);

    printf("Too many attempts. Login failed.\n");

    return 0;
}
