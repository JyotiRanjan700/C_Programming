#include<stdio.h>
int Sum(int, int, int, int);
int main()
{
    int num1, num2, num3, num4, sum = 0;
    printf("Enter four numbers: ");
    scanf(" %d %d %d %d", &num1, &num2, &num3, &num4);
    sum = Sum(num1, num2, num3, num4);
    printf("Sum of four numbers is: %d\n", sum);
    return 0;
}
int Sum(int a, int b, int c, int d)
{
    return a + b + c + d;
}
