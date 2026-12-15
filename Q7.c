
#include <stdio.h>

int main()
{
    int arr[100], n;
    int *p;
    int largest, second = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (p = &arr[0]; p < arr + n; p++)
        scanf("%d", p);

    largest = *arr;

    for (p = arr + 1; p < arr + n; p++)
    {
        if (*p > largest)
        {
            second = largest;
            largest = *p;
        }
    }

    printf("Second largest element = %d", second);

    return 0;
}

