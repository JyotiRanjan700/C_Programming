#include<stdio.h>
int main()
{
    int num1 , num2;
    char operator;
    
    printf("Enter first numbers: ");
    scanf(" %d", &num1);
    printf("Enter second numbers: ");
    scanf(" %d", &num2);
    printf("Enter an operator(+,-,x,/,%%) to perform arithmetic operations on two numbers\n");
    scanf(" %c", &operator);
    switch (operator)
    {
    case '+':
        printf("%d + %d = %d\n", num1, num2, num1 + num2);
        break;
    case '-':
        printf("%d - %d = %d\n", num1, num2, num1 - num2);
        break;
    case 'x':
        printf("%d x %d = %d\n", num1, num2, num1 * num2);
        break;
    case '/':
        if(num2 != 0){
            printf("%d / %d = %.2f\n", num1, num2, (float)num1 / num2);
            
        }
        else{
            printf("Division by zero is not allowed\n");
        }
        break;
    case '%':
        if(num2 != 0){
            printf("%d %% %d = %d\n", num1, num2, num1 % num2);
        }
        else{
            printf("Division by zero is not allowed\n");
        }
        break;
    default:
        printf("Invalid operator\n");
        break;
    }
    return 0;
}
