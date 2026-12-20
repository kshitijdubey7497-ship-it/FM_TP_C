#include <stdio.h>
#include <ctype.h>

//program to read a file and count the number of characters, words, and lines in a file

int main()
{
    FILE *fp;
    char filename[100];
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inWord = 0;
    int lastChar = '\n';

    printf("Enter the filename: ");
    scanf("%99s", filename);

    // Opening file in read mode
    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Unable to open file!");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if (isspace((unsigned char)ch))
            inWord = 0;
        else if (inWord == 0)
        {
            words++;
            inWord = 1;
        }

        if (ch == '\n')
            lines++;

        lastChar = ch;
    }

    lines++;

    printf("Number of characters: %d\n", characters);
    printf("Number of words: %d\n", words);
    printf("Number of lines: %d\n", lines);

    fclose(fp);

    return 0;
}
