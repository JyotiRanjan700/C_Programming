#include<stdio.h>
#include<string.h>
struct Book
{
    char title[25];
    char author[30];
    float price;
};
void displayBookDetails(struct Book *);
int main()
{
    struct Book book1[3] = {
        {.title = "Mahabharata",.author = "C.Rajagopalchari",.price = 549.90},
        {.title = "Ramayan",.author = "Ashok K.Banker",.price = 429.49},
        {.title = "My Hanuman Chalisha",.author = "Devdutt Pattanaik",.price = 299.99}
    };
    
    printf("\nDisplay the details of that book :");
    for (size_t i = 0; i < 3; i++)
    {
        displayBookDetails(&book1[i]);
    }
    return 0;
}
void displayBookDetails(struct Book *book)
{
    printf("\nTitle : %s\t",book->title);
    printf("Author : %s\t",book->author);
    printf("Price : %.2f\n",book->price);
}