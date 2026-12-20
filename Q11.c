#include <stdio.h>

//Program to sort an array using either bubble sort or election sort and index elements using binary search

int main()
{
    int arr[100], n;
    int i, j, temp;
    int choice, key;
    int low, high, mid;
    int found = 0;

    printf("Enter the number of elements (1-100): ");
    while (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Invalid input! Enter a number between 1 and 100: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (ch == EOF)
            return 1;
    }

    printf("Enter the array elements: ");
    for(i = 0; i < n; i++)
    {
        while(scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid input! Enter an integer: ");
            int ch;
            while((ch = getchar()) != '\n' && ch != EOF)
                ;
        }
    }

    printf("Choose sorting algorithm:\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("Enter your choice: ");
    while (scanf("%d", &choice) != 1)
    {
        printf("Invalid input! Please input either zerp or one: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
    }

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
                        min = j;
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
