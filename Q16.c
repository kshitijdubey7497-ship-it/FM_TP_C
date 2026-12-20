
#include <stdio.h>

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
