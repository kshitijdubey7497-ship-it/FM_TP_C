
#include <stdio.h>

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
    scanf("%d", &n);

    if (n < 1)
        printf("Invalid input");
    else
        printf("The %dth Fibonacci term is %d", n, fibonacci(n));

    return 0;
}
