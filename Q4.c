#include<stdio.h>

//program to simulate a simple login system with 3 attempts to enter the correct password

int main()
{
    int attempts = 0;
    int password;

    do{
        printf("Enter the password: ");
        scanf("%d", &password);

        if(password == 1234)
        {
            printf("Correct password. Access Granted.\n");
            return 0;
        }
        else{
            attempts++;
            printf("Incorrect password.\n");
        }
    } while(attempts < 3);

    printf("Too many attempts. Login failed.\n");

    return 0;
}