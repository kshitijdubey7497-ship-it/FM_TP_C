#include<stdio.h>

//program to remove all duplicates from an array of integers

int main()
{
    char arr[100];
    int i, j, k, l;
    int size = 100;

    printf("Enter an array of integers:\n");
    fgets(arr, size, stdin);

    for(i = '0'; i <= '9'; i++)
    {
        for(j = 0; j < size; j++)
        {
            if(arr[j] == i)
            {
                for(k = j + 1; k < size; k++)
                {
                    if(arr[k] == i)
                    {
                        for(l = k; l < size - 1; l++)
                        {
                            arr[l] = arr[l + 1];
                        }

                        arr[size - 1] = '\0';
                        size--;
                        k--;
                    }
                    ;
                }
            }
            ;
        }
    }

    printf("Output: ");
    for(i = 0; arr[i] != '\n'; i++)
        printf("%c", arr[i]);

    return 0;
}