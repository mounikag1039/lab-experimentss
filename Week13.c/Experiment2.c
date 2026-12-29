#include <stdio.h>
#include <stdlib.h>

struct student
{
    char name[50];
    int marks;
};

int main()
{
    struct student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)calloc(n, sizeof(struct student));

    if(s == NULL)
        return 1;

    for(i = 0; i < n; i++)
    {
        printf("Enter name and marks: ");
        scanf("%49s%d", s[i].name, &s[i].marks);
    }

    printf("\nFailed Students:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].marks < 35)
            printf("%s - %d\n", s[i].name, s[i].marks);
    }

    free(s);

    return 0;
}
