#include <stdio.h>
int main()
{
    int row, space, n, i, num = 1;
     printf("Enter a value: ");
    scanf("%d", &n);
    for(row = 1; row <= n; row++)
    {
        for(space = 1; space <= n-row; space++)
        {
            printf("   ");
        }
         for(i = 1; i <= row; i++)
        {
            printf("%d   ", num);
            num++;
        }
         printf("\n");
    }
}
