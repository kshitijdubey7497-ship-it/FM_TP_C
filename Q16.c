#include <stdio.h>

//Program to compress a string by replacing consecutive duplicate characters with their count

void compress(char str[], int i)
{
    int count = 1;

    if (str[i] == '\0')
        return;

    while (str[i] == str[i + count])
        count++;

    printf("%c%d", str[i], count);

    compress(str, i + count);
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Compressed string: ");
    compress(str, 0);

    return 0;
}
