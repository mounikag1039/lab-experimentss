#include<stdio.h>
int max(int a, int b, int c);
int min(int a, int b, int c);
int main()
{
     int x,y,z;
     printf("enter three values to find min and max values:\n");
     scanf("%d %d %d",&x,&y,&z);
     printf("maximum value : %d\n",max(x,y,z));
     printf("minimum value : %d",min(x,y,z));
}
int max(int a, int b, int c)
{
     if(a>b && a>c)
     {
          return a;
     }
     else if(b>a && b>c)
     {          
          return b ;
     }
     else
     {
          return c;
     }
}
int min(int a, int b, int c)
{
      if(a<b && a<c)
    {
        return a;
    }
    else if(b<a && b<c)
    {
        return b;
    }
    else
    {
        return c;
    }
}
