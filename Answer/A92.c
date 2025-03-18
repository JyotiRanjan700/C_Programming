#include<stdio.h>
#include<string.h>
typedef struct 
{
    int id;
    char name[30];
    int year;
    char grade;
}Student;
void increase_Grade(Student *);
void decrease_Grade(Student *);
void display_Grade(Student *);
int main()
{
    Student s1 = {101,"Ram",2022,'A'};
    Student s2 = {102,"Shyam",2022,'F'};
    Student s3 = {103,"Chinmaya",2022,'O'};
    display_Grade(&s3);
    increase_Grade(&s3);
    display_Grade(&s3);
    return 0;
}

void increase_Grade(Student *stu)
{
    if (stu->grade == 'O')
    {
        printf("Grade can't increase from grade \'O\'.\n");
    }
    else if (stu->grade == 'A')
    {
        stu->grade = 'O';
        printf("Grade decrease successfully.\n");
    }
    else
    {
        stu->grade--;
        printf("Grade decrease successfully.\n");
    }
}
void decrease_Grade(Student *stu)
{
    if (stu->grade == 'F')
    {
        printf("Grade can't decrease from grade \'F\'.\n");
    }
    else if (stu->grade == 'O')
    {
        stu->grade = 'A';
        printf("Grade decrease successfully.\n");
    }
    else
    {
        stu->grade++;
        printf("Grade decrease successfully.\n");
    } 
}
void display_Grade(Student *stu)
{
    printf("Student id : %d\nStudent name : %s \nStudent year : %d\nStudent Grade : %c\n", stu->id, stu->name, stu->year, stu->grade);
}