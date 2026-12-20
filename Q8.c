#include<stdio.h>

//Program to swap every two adjacent elements in an array using pointers.

int main()
{
    char arr[100], n;
    char *p;
    char temp;
    int firstorlast;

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

    printf("Enter elements:\n");
    for (p = &arr[0]; p < arr + n; p++)
        scanf("%d", p);

    if(n % 2 == 0)
    {
        for(p = &arr[0]; p < arr + n; p = p + 2)
        {
            temp = *p;
            *p = *(p + 1);
            *(p + 1) = temp;
        }
    }
    else {
        printf("Since the number of elements is odd, which element would you like to remain unswapped: first(type 0), or last(type 1)?: ");
        while(scanf("%d", &firstorlast) != 1 || firstorlast < 0 || firstorlast > 1)
        {
            printf("Invalid input! Enter either zero or one: ");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;
            if (ch == EOF)
                return 1;
        }

        if(firstorlast == 1)
        {
            for(p = &arr[0]; p < arr + n - 1; p = p + 2)
            {
                temp = *p;
                *p = *(p + 1);
                *(p + 1) = temp;
            }
        }
        else {
            for(p = &arr[1]; p < arr + n; p = p + 2)
            {
                temp = *p;
                *p = *(p + 1);
                *(p + 1) = temp;
            }
        }
    }

    printf("The swapped array is:\n");
    for (p = arr; p < arr + n; p++)
        printf("%d ", *p);

    return 0;
}
