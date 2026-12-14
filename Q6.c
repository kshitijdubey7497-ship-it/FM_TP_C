#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

//program to count the number of vowels and consonants in the given string as well as to
//scramble the characters of a string randomly.

int main()
{
    char arr[1000];
    char temp;
    int i, nvowels, nconsonants, scrambler;

    srand(time(NULL));

    nvowels = 0;
    nconsonants = 0;

    printf("Enter a string of characters:\n");
    fgets(arr, 1000, stdin);

    for(i = 0; arr[i] != '\0'; i++)
    {
        if(arr[i] == '\n')
        {
            arr[i] = '\0';
            break;
        }
    }

    for(i = 0; arr[i] != '\0'; i++)
    {
        if(arr[i] == 'a' || arr[i] == 'e' || arr[i] == 'i' || arr[i] == 'o' || arr[i] == 'u' || arr[i] == 'A' || arr[i] == 'E' || arr[i] == 'I' || arr[i] == 'O' || arr[i] == 'U')
            nvowels++;
        else if(arr[i] >= 'a' && arr[i] <= 'z' || arr[i] >= 'A' && arr[i] <= 'Z')
            nconsonants++;
    }

    printf("The number of Vowels are: %d\n", nvowels);
    printf("The number of Consonants are: %d\n", nconsonants);

    for(i = 0; arr[i] != '\0'; i++)
    {
        scrambler = rand() % strlen(arr);

        temp = arr[i];
        arr[i] = arr[scrambler];
        arr[scrambler] = temp;
    }

    printf("Output: ");
    for(i = 0; arr[i] != '\0'; i++)
        printf("%c", arr[i]);

    return 0;
}