#include<stdio.h>
int fact(int z);
void main()
{
    int f;
    printf("enter a value to find factorial:\n");
    scanf("%d",&f);
    printf("factorial of : %d",fact(f));
}
int fact(int z)
{
    int i,ft=1;
    for(i=1;i<=z;i++)
           ft=ft*i;
    return ft;
}
