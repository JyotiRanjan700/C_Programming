#include<stdio.h>
int main()
{
    char day[15] , month[15];
    int year;
    printf("Enter the day : ");
    scanf(" %s",&day);
    printf("Enter the month : ");
    scanf(" %s",&month);
    printf("Enter the year : ");
    scanf(" %4d",&year);
    printf("You enter this date is - %s : %s : %4d", day, month, year);
    return 0;
}
