#include<stdio.h>

//Takes each element of a 4x4 matrix from the user and prints it, then adds each element from the 4x4
//matrix and prints the sum, and prints the sum of both the diagonals

int main()
{
    int matrix[4][4];
    int sum, diagonalsum;
    int i, j;
    sum = 0;
    diagonalsum = 0;

    printf("Enter the elements of a 4x4 matrix:\n");
    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4; j++)
        {
            printf("A%d%d: ", i + 1, j + 1);
            while(scanf("%d", &matrix[i][j]) != 1)
                {
                    printf("Invalid input! Enter an integer: ");
                    while(getchar() != '\n')
                        ;
                }
        }
    }

    printf("The matrix is:\n");
    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4; j++)
        {
            sum = sum + matrix[i][j];
        }
    }
    printf("The sum of the elements of the matrix is: %d\n", sum);

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4; j++)
        {
            if(i == j || i + j == 3)
                diagonalsum = diagonalsum + matrix[i][j];
        }
    }
    printf("The sum of the diagonals is: %d\n", diagonalsum);

    return 0;
}
