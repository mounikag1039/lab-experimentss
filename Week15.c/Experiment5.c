#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    int ch, lines = 0, words = 0, characters = 0;
    int inword = 0, last = '\0';

    printf("Enter filename: ");
    scanf("%49s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if(ch == '\n')
            lines++;

        if(ch == ' ' || ch == '\n' || ch == '\t')
            inword = 0;
        else if(inword == 0)
        {
            words++;
            inword = 1;
        }

        last = ch;
    }

    if(characters > 0 && last != '\n')
        lines++;

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d", lines);

    fclose(fp);

    return 0;
}
