#include<stdio.h>
#define circle_radius(r) (3.14)*(r)*(r)
#define perimeter_rectangle(l,b) (2*((l)+(b)))
int main()
{
    int r,l,b;
    float area , perimeter;
    printf("enter radius of circlr:\n");
    scanf("%d",&r);
    printf(" enter lengath of rectangle:\n");
    scanf("%d",&l);
    printf(" enter breadth of rectangle:\n");
    scanf("%d",&b);
    area=circle_radius(r);
    perimeter=perimeter_rectangle(l,b);
    printf(" area of circle\t:\t%.2f\n",area);
    printf("perimeter of rectangle\t:\t%.2f",perimeter);
    }

    
