#include <stdio.h>

//Program to Rotate a matrix by 90 degrees in the clockwise direction.

int main()
{
    char matrix[100][100];
    int n, i, j, temp;

    printf("Enter the order of the matrix (1-100): ");
    while (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Invalid input! Enter a number between 1 and 100: ");
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (ch == EOF)
            return 1;
    }

    printf("Enter the matrix elements: ");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            scanf(" %c", &matrix[i][j]);
    }

    //transpose the matrix
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }
    //invert the rows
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
