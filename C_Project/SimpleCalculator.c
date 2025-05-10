#include <stdio.h>
void inputNumbers(double *num1, double *num2)
{
    printf("Enter first number: ");
    scanf("%lf", num1);
    printf("Enter second number: ");
    scanf("%lf", num2);
}
int main()
{
    int operator;
    double num1, num2, result = 0;
    printf("Welcome to the Simple Calculator!\n");
    do
    {
        printf("\n------------------\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Power\n");
        printf("7. Exit\n");
        printf("\nChoose an operation:\n");
        scanf("%d", &operator);
        switch (operator)
        {
        case 1:
            inputNumbers(&num1, &num2);
            result = num1 + num2;
            printf("Result: %.2f\n", result);
            break;
        case 2:
            inputNumbers(&num1, &num2);
            result = num1 - num2;
            printf("Result: %.2f\n", result);
            break;
        case 3:
            inputNumbers(&num1, &num2);
            result = num1 * num2;
            printf("Result: %.2f\n", result);
            break;
        case 4:
            inputNumbers(&num1, &num2);
            if (num2 != 0)
            {
                result = num1 / num2;
                printf("Result: %.2f\n", result);
            }
            else
            {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        case 5:
            inputNumbers(&num1, &num2);
            if ((int)num2 != 0)
            {
                result = (int)num1 % (int)num2;
                printf("Result: %.2f\n", result);
            }
            else
            {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        case 6:
            inputNumbers(&num1, &num2);
            result = 1;
            for (int i = 0; i < num2; i++)
            {
                result *= num1;
            }
            printf("Result: %.2f\n", result);
            break;
        case 7: 
            printf("Exiting the calculator. Goodbye!\n");
            return 0;
        default:
            printf("Invalid operation. Please try again.\n");
            break;
        }
        
    } while (1);
    return 0;
}
