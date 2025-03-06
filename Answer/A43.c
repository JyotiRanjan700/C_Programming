#include<stdio.h>
int main()
{
    int num;
    do
    {
        printf("\nEnter a number: ");
        scanf(" %d", &num);
        
        printf("Invalid input. Please enter a positive number.");
    } while (num <= 0);
    return 0;
}
