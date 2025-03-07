#include<stdio.h>
float max(float, float);
int main()
{
    float num1, num2;
    printf("Enter first number: ");
    scanf(" %f", &num1);
    printf("Enter second number: ");
    scanf(" %f", &num2);
    printf("Largest number is : %f ",max(num1, num2));
    return 0;
}
float max(float num1, float num2)
{
    return num1>num2 ? num1 : num2;
}
