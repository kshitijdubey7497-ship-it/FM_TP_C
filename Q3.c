#include<stdio.h>

//program to calculate electricity bills based on usage slabs

int main()
{
    int units;
    float bill;

    printf("Enter the number of units consumed: ");
    while (scanf("%d", &units) != 1 || units <= 0)
    {
        printf("Invalid input! Please enter a positive integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (ch == EOF)
            return 1;
    }

    bill = units*5;
    if(units > 100)
        bill = bill + (units - 100)*3;
    if(units > 300)
        bill = bill + (units - 300)*2;

    printf("The total bill is: %0.2f", bill);

    return 0;
}
