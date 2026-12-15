#include<stdio.h>

//Program to swap every two adjacent elements in an array using pointers.

int main()
{
    char arr[100], n;
    char *p;
    char temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n % 2 != 0)
        printf("Warning: Number of elements must be even for a clean swap.\n");

    printf("Enter elements:\n");
    for (p = &arr[0]; p < arr + n; p++)
        scanf("%d", p);

    for(p = &arr[0]; p < arr + n; p = p + 2)
    {
        temp = *p;
        *p = *(p + 1);
        *(p + 1) = temp;
    }

    printf("The swapped array is:\n");
    for (p = arr; p < arr + n; p++)
        printf("%d ", *p);

    return 0;
}