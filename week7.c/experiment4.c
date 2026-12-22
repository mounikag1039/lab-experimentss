#include<stdio.h>
int mult(int a, int b);
int add(int a,int b);
int sub(int a, int b);
float div(int a,int b);
int main()
{
    int choice,num1,num2;
    printf("============== MENU DRIVEN CALCULATION ==============\n");
    printf("1.addition\n");
    printf("2.subraction\n");
    printf("3.multiplication\n");
    printf("4.division\n");
    printf(" enter your choice:\n");
    scanf("%d",&choice);
    if(choice>=1 && choice<=4)
    {
        printf(" enter two values:\n");
        scanf("%d %d",&num1,&num2);
    }
     else 
    {
         printf("your choice is invalide...");    
     }
    switch(choice)
        {
             case 1:
                   {
                        printf(" \naddition of %d,%d\t:\t%d",num1,num2,add(num1,num2));
                        break ;
                   }
            case 2:
                   {
                        printf(" \nsubraction of %d,%d\t:\t%d",num1,num2,sub(num1,num2));
                        break ;
                   }
           case 3:
                   {
                        printf(" \nmultiplication of %d,%d\t:\t%d",num1,num2,mult(num1,num2));
                        break ;
                   }
              case 4:
             {
                  if(num2!=0)
                   {
                       printf(" \ndivision  of %d,%d\t:\t%.2f",num1,num2,div(num1,num2));
                        break ;
                   }
                  else 
                  {
                       printf("division is not posssible with zero...");
                       break ;
                  }
             }
    
      }
}
     int add(int a , int b)
     {
          return a+b;
     }
     int sub(int a, int b)
     {
          return a-b;
     }
     int mult(int a , int b)
     {
          return a*b;           
     }
     float div(int a , int b)
     {
          return (float)a/b;
     }
