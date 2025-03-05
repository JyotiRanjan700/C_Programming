#include<stdio.h>
int main()
{
    int num , rem = 0 , sum = 0;
    printf("Enter a number : ");
    scanf(" %d", &num);
    int temp = num;
    while (temp > 0)
    {
        printf(" %d", temp);
        rem = temp % 10;
        sum += rem;
        temp /= 10;
    }
    printf("\nSum of digits of %d is %d\n", num , sum);
    return 0;
}
