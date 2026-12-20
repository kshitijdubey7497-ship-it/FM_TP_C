#include <stdio.h>

// Program to find the second-largest element in an array using pointers

int main()
{
    int arr[100], n;
    int *p;
    int largest, second;
    int found = 0;

    printf("Enter number of elements: ");
    while (scanf("%d", &n) != 1 || n < 2 || n > 100)
    {
        printf("Invalid input! Enter a number between 2 and 100: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (ch == EOF)
            return 1;
    }

    printf("Enter elements: ");
    for (p = arr; p < arr + n; p++)
    {
        while (scanf("%d", p) != 1)
        {
            printf("Invalid input! Enter an integer: ");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;
            if (ch == EOF)
                return 1;
        }
    }

    largest = *arr;
    for (p = arr + 1; p < arr + n; p++)
    {
        if (*p > largest)
        {
            second = largest;
            largest = *p;
            found = 1;
        }
        else if (*p < largest)
        {
            if (found == 0 || *p > second)
            {
                second = *p;
                found = 1;
            }
        }
    }

    if (found == 1)
        printf("Second largest element = %d", second);
    else
        printf("No distinct second-largest element exists.");

    return 0;
}
