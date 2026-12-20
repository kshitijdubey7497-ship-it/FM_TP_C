#include<stdio.h>

//Program to print equilateral triangle or Pyramid star pattern series of n rows

int main()
{
    int i, j, k, n;

    printf("Enter the number of rows: ");
    while (scanf("%d", &n) != 1)
    {
        printf("Invalid input! Please enter an integer: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
    }

    for(i = 1; i <= n; i++)
    {
        k = n - i;
        j = 1;
        while(k != 0)
        {
            printf(" ");
            k--;
        }
        while(j != i + 1)
        {
            printf("* ");
            j++;
        }
        printf("\n");
    }

    return 0;
}
