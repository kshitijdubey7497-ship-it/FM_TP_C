
#include <stdio.h>

int main()
{
    int arr[100], n;
    int i, j, temp;
    int choice, key;
    int low, high, mid;
    int found = 0;

    do
    {
        printf("Enter the number of elements (1-100): ");
        scanf("%d", &n);

        if (n < 1 || n > 100)
        {
            printf("Number of elements must be between 1-100.\n");
        }

    } while (n < 1 || n > 100);

    printf("Enter the array elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Choose sorting algorithm:\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            // Bubble Sort
            for (i = 0; i < n - 1; i++)
            {
                for (j = 0; j < n - 1 - i; j++)
                {
                    if (arr[j] > arr[j + 1])
                    {
                        temp = arr[j];
                        arr[j] = arr[j + 1];
                        arr[j + 1] = temp;
                    }
                }
            }
            break;

        case 2:
            // Selection Sort
            for (i = 0; i < n - 1; i++)
            {
                int min = i;

                for (j = i + 1; j < n; j++)
                {
                    if (arr[j] < arr[min])
                    {
                        min = j;
                    }
                }

                temp = arr[i];
                arr[i] = arr[min];
                arr[min] = temp;
            }
            break;

        default:
            printf("Invalid choice!");
            return 0;
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("Enter the element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = low + (high - low) / 2;

        if (arr[mid] == key)
        {
            found = 1;
            break;
        }
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (found == 1)
        printf("%d found at position %d.\n", key, mid + 1);
    else
        printf("%d not found in the array.\n", key);

    return 0;
}
