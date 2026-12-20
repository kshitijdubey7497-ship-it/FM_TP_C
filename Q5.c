#include<stdio.h>

//program to remove all duplicates from an array of integers

int main()
{
    char arr[100];
    int i, j, k, l, valid;
    int check = 0, size = 100;

    while (1)
    {
        valid = 1;

        printf("Enter a string of digits: ");
        fgets(arr, sizeof(arr), stdin);

        for (i = 0; arr[i] != '\0' && arr[i] != '\n'; i++)
        {
            if (arr[i] < '0' || arr[i] > '9')
            {
                valid = 0;
                break;
            }
        }

        if (valid && i > 0)
            break;

        printf("Invalid input! Enter digits only.\n");
    }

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
