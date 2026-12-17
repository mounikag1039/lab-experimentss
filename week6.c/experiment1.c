#include<stdio.h>
int main()
{
    int fact=1,i,n;
    printf("enter a number to find factorial:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
        {
            fact = fact*i;
        }
    printf("factorial of %d :  %d",n,fact);
}
