#include<stdio.h>
int main()
{
    char fname[20];
    char lname[20];
    int age;
    printf("Enter your first name: ");
    scanf(" %s", fname);
    printf("Enter your last name: ");
    scanf(" %s", lname);
    printf("Enter your age: ");
    scanf(" %d", &age);
    printf("Your name is %s %s and you are %d years old.\n", fname, lname, age);
    return 0;
}
