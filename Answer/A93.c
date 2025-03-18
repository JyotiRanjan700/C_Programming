#include<stdio.h>
#include<string.h>
typedef struct 
{
    char title[25];
    char author[30];
    float price;
}Book;
typedef struct 
{
    int id;
    char name[30];
    int year;
    int noOfBooks;
    Book books[5];
    char grade;
}Student;
void increase_Grade(Student *);
void decrease_Grade(Student *);
void display_Grade(Student *);
void displayBookDetails(Book *);
int main()
{
    Student s1 ={
        .id = 101,
        .name = "Ram",
        .year = 2022,
        .noOfBooks = 2,
        .books = {
            {.title = "The Alchemist", .author = "Paulo Coelho", .price = 262},
            {.title = "To Kill a Mockingbird", .author = "Harper Lee", .price = 269}
        },
        .grade = 'A'
    };
    display_Grade(&s1);
    return 0;
}

void display_Grade(Student *stu)
{
    printf("Student id : %d\nStudent name : %s \nStudent year : %d\n", stu->id, stu->name, stu->year);
    printf("Books borrowed by the student are :\n");
    for (int i = 0; i < stu->noOfBooks; i++)
    {
        printf("\t%d : ", i+1);
        displayBookDetails(&stu->books[i]);
        // printf("\t %d : name : %s , author: %s , Price : %.2lf\n",i+1, stu->books->title, stu->books->author, stu->books->price);
    }
    
    printf("Student Grade : %c\n", stu->grade);
}
void displayBookDetails(Book *book)
{
    printf(" Name : %s , Author: %s , Price : %.2lf\n", book->title, book->author, book->price);
}