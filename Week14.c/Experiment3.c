#include <stdio.h>

struct Book
{
    int bookID;
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.bookID);

    printf("Enter Title: ");
    scanf("%49s", b.title);

    printf("Enter Author: ");
    scanf("%49s", b.author);

    printf("Enter Price: ");
    scanf("%f", &b.price);

    printf("\nBook Details:\n");
    printf("Book ID = %d\n", b.bookID);
    printf("Title = %s\n", b.title);
    printf("Author = %s\n", b.author);
    printf("Price = %.2f", b.price);

    return 0;
}
