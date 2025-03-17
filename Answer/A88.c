#include<stdio.h>
#include<string.h>
struct Book
{
    char title[25];
    char author[30];
    float price;
};
void enterBookDetails(struct Book *);
void displayBookDetails(struct Book *);
int main()
{
    struct Book book1;
    printf("Enter book details : \n");
    enterBookDetails(&book1);
    printf("\nDisplay the details of that book :");
    displayBookDetails(&book1);
    
    return 0;
}
void enterBookDetails(struct Book *book)
{
    printf("Enter the title of the book : ");
    fgets(book->title,sizeof(book->title),stdin);
    printf("Enter the author of the book : ");
    fgets(book->author,sizeof(book->author),stdin);
    printf("Enter the price of the book : ");
    scanf(" %f",&book->price);
}
void displayBookDetails(struct Book *book)
{
    printf("\nTitle : %s",book->title);
    printf("Author : %s",book->author);
    printf("Price : %.2f",book->price);
}