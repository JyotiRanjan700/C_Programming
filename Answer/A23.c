#include<stdio.h>
int main()
{
    int mark;
    printf("Enter the mark: ");
    scanf("%d", &mark);
    if(mark <100 && mark >=90)
    {
        printf("Grade: A+\n");
    }
    else if(mark <90 && mark >=80)
    {
        printf("Grade: A-\n");
    }
    else if(mark <80 && mark >=70)
    {
        printf("Grade: B+\n");
    }
    else if(mark <70 && mark >=60)
    {
        printf("Grade: B-\n");
    }
    else if(mark <60 && mark >=50)
    {
        printf("Grade: C\n");
    }
    else if(mark <50 && mark >=40)
    {
        printf("Grade: C\n");
    }
    else if(mark <40 && mark >=33)
    {
        printf("Grade: D\n");
    }
    else if(mark <33 && mark >=0)
    {
        printf("Grade: F\n");
    }
    else
    {
        printf("Invalid mark\n");
    }
    return 0;
}
