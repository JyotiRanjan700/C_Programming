#include<stdio.h>
float get_Average(int, int, int, int, int);
int main()
{
    int num1, num2, num3, num4, num5;
    printf("Enter 5 numbers: ");
    scanf(" %d %d %d %d %d", &num1, &num2, &num3, &num4, &num5);
    printf("Average of the numbers: %.2f\n", get_Average(num1, num2, num3, num4, num5));
    return 0;
}
float get_Average(int n1, int n2, int n3, int n4, int n5)
{
    return (n1 + n2 + n3 + n4 + n5) / 5.0;
}
