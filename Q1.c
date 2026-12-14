#include<stdio.h>

//Write a program to determine if the sum of three user-input integers is even or odd as well as if the number is prime or composite.//

int main()
{
    int i, n1, n2, n3;
    int sum, comp;

    comp = 0;

    printf("Enter first integer: \n");
    scanf("%d", &n1);
    printf("Enter second integer: \n");
    scanf("%d", &n2);
    printf("Enter third integer: \n");
    scanf("%d", &n3);

    sum = n1 + n2 + n3;

    if(sum % 2 == 0)
        printf("The sum is Even.\n");
    else printf("The sum is Odd.\n");

    for(i = 2; i <= sum / 2; i++)
    {
        if(sum % i == 0)
        {
            printf("The number is composite\n");
            comp = 1;
            break;
        }
    }

    if(comp == 0)
        printf("The number is prime.\n");

    return 0;
}