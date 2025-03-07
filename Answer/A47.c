#include<stdio.h>
int main()
{
    int num, sum = 0;
    do
    {
        printf("Enter a number: ");
        scanf("%d", &num);
        if (num < 0)
        {
            continue;
        }
        sum += num;
    } while (num != 0);
    printf("Sum of all positive numbers = %d\n", sum);
    return 0;
}
