#include <stdio.h>

int main()
{
    FILE *fp;
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    fp = fopen("data.dat", "wb");

    fwrite(&num, sizeof(num), 1, fp);
    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(&result, sizeof(result), 1, fp);

    printf("Number read from file = %d", result);

    fclose(fp);

    return 0;
}
