#include<stdio.h>
int fact(int z)
{
    int f=1,i;
    if(z==0)
        return f;
    else
    {
        for(i=1;i<=z;i++)
            f=f*i;
    }
    return f;
}
int main()
{
    int n,r,ncr;
    printf(" enter the value of n and r:\n");
    scanf("%d %d",&n,&r);
    ncr=fact(n)/(fact(r)*fact(n-r));
    printf("\nncr=%d",ncr);
    return 0;
}
