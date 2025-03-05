#include<stdio.h>
int main()
{
    int num1,num2,greatestNum;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    greatestNum = num1 > num2 ? num1 : num2;
    printf("The greatest number is %d\n", greatestNum);
    return 0;
}
