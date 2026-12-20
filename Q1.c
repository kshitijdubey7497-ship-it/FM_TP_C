#include <stdio.h>

//Program to determine if the sum of three user-input integers is even or odd as well as if
//the number is prime or composite.

int main()
{
    int i, n1, n2, n3;
    int sum, comp = 0;

    printf("Enter first integer: ");
    while (scanf("%d", &n1) != 1)
    {
        printf("Invalid input! Please enter an integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (ch == EOF)
            return 1;
    }

    printf("Enter second integer: ");
    while (scanf("%d", &n2) != 1)
    {
        printf("Invalid input! Please enter an integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (ch == EOF)
            return 1;
    }

    printf("Enter third integer: ");
    while (scanf("%d", &n3) != 1)
    {
        printf("Invalid input! Please enter an integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (ch == EOF)
            return 1;
    }

    sum = n1 + n2 + n3;

    if (sum % 2 == 0)
        printf("The sum is Even.\n");
    else
        printf("The sum is Odd.\n");

    if (sum <= 1)
        printf("The number is neither prime nor composite.\n");
    else
    {
        for (i = 2; i <= sum / i; i++)
        {
            if (sum % i == 0)
            {
                printf("The number is composite.\n");
                comp = 1;
                break;
            }
        }

        if (comp == 0)
            printf("The number is prime.\n");
    }

    return 0;
}
