#include<stdio.h>
int main()
{
    float num1 = 50 , num2 = 10 ;
    float sum , sub , mul , div , rem ;
    sum = num1 + num2;
    sub = num1 - num2;
    mul = num1 * num2;
    div = num1 / num2;
    printf("The sum of %.3f and %.3f is: %.3f\n", num1, num2, sum);
    printf("The difference of %.3f and %.3f is: %.3f\n", num1, num2, sub);
    printf("The multiplication of %.3f and %.3f is: %.3f\n", num1, num2, mul);
    printf("The division of %.3f and %.3f is: %.3f\n", num1, num2, div);
    return 0;
}
