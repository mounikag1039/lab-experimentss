#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], rev[100];
    int i, len;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    for(i = 0; i < len; i++)
        rev[i] = str[len-i-1];

    rev[i] = '\0';

    printf("Reverse using strlen() = %s\n", rev);

    for(i = 0; i < len/2; i++)
    {
        char temp = str[i];
        str[i] = str[len-i-1];
        str[len-i-1] = temp;
    }

    printf("Reverse without string function = %s", str);

    return 0;
}
