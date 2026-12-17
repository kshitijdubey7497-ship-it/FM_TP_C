
#include <stdio.h>

//Program to Rotate a matrix by 90 degrees in the clockwise direction.

int main()
{
    char matrix[100][100];
    int n, i, j, temp;

    do
    {
        printf("Enter the order of the matrix (1-100): ");
        scanf("%d", &n);

        if (n < 1 || n > 100)
            printf("Order of the matrix must be between 1-100.\n");
    } while (n < 1 || n > 100);

    printf("Enter the matrix elements: ");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            scanf(" %c", &matrix[i][j]);
    }

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n / 2; j++)
        {
            temp = matrix[i][j];
            matrix[i][j] = matrix[i][n - 1 - j];
            matrix[i][n - 1 - j] = temp;
        }
    }

    printf("Rotated Matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            printf("%c\t", matrix[i][j]);
        printf("\n");
    }

    return 0;
}
