#include<stdio.h>

//program to calculate electricity bills based on usage slabs

int main()
{
    int units;
    float bill;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    bill = units*5;
    if(units > 100)
        bill = bill + (units - 100)*3;
    if(units > 300)
        bill = bill + (units - 300)*2;

    printf("The total bill is: %f", bill);

    return 0;
}