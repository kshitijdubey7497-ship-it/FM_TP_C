#include <stdio.h>

//Program to find the nth term of the Fibonacci Series

int fibonacci(int n)
{
    if (n == 1)
        return 0;
    else if (n == 2)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int n;

    printf("Enter the term you wish to calculate: ");
    while (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input! Please enter a positive integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
    }
    
    printf("The %dth Fibonacci term is %d", n, fibonacci(n));

    return 0;
}
