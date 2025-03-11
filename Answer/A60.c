#include<stdio.h>
int main()
{
    int num = 10 , num2;
    int *ptr;
    printf("The number is %d\n", num);
    printf("Enter a number: ");
    scanf("%d", &num2);
    ptr = &num;
    *ptr = num2; 
    printf("Change the number using pointer: ");
    printf("\nThe number is %d\n", num);
    return 0;
}
