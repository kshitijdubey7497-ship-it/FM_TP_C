#include<stdio.h>

//Program to print equilateral triangle or Pyramid star pattern series of n rows

int main()
{
    int i, j, k, n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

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