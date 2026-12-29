#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, n, i, sum = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
        return 1;

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Sum = %d", sum);

    free(a);

    return 0;
}
