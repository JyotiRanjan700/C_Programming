#include<stdio.h>
int main()
{
    int num, sum = 0;
    do
    {
        printf("\nEnter a number: ");
        scanf(" %d", &num);
        sum += num;
        printf("Enter 0 to exit.");
    } while (num != 0);
    printf("\nSum = %d", sum);
    return 0;
}
