#include <stdio.h>

struct student
{
    char name[50];
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter student name: ");
        scanf("%49s", s[i].name);

        s[i].total = 0;

        printf("Enter 5 subject marks: ");
        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < n; i++)
    {
        printf("Name = %s\n", s[i].name);
        printf("Total = %d\n", s[i].total);
        printf("Average = %.2f\n", s[i].average);
    }

    return 0;
}
