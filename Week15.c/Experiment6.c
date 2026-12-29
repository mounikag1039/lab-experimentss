#include <stdio.h>

int main()
{
    FILE *fp;
    int n, ch, count = 0;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    printf("Enter number of characters: ");
    scanf("%d", &n);

    fseek(fp, 0, SEEK_END);

    long size = ftell(fp);

    if(n > size)
        n = size;

    fseek(fp, -n, SEEK_END);

    printf("Last %d characters:\n", n);

    while((ch = fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);

    return 0;
}
