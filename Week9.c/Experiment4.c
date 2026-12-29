#include <stdio.h>
#include <string.h>

int main()
{
    char bin[100];
    int i, carry = 1;

    printf("Enter binary number: ");
    scanf("%99s", bin);

    for(i = 0; bin[i] != '\0'; i++)
    {
        if(bin[i] != '0' && bin[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }

        bin[i] = (bin[i] == '0') ? '1' : '0';
    }

    for(i = strlen(bin) - 1; i >= 0; i--)
    {
        if(bin[i] == '1' && carry == 1)
            bin[i] = '0';
        else
        {
            if(carry == 1)
                bin[i] = '1';

            carry = 0;
        }
    }

    printf("2's Complement = %s", bin);

    return 0;
}
