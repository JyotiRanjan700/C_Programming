#include<stdio.h>
int main()
{
    int num , count = 0;
    printf("Enter the number : ");
    scanf("%d",&num);
    int i =2;
    while(num/2 >= i)
    {
        if (num%i == 0)
        {
            count = 1;
            break;
        }
        i++;
    }
    if (count == 0)
    {
        printf("The number is prime\n");
    }
    else
    {
        printf("The number is not prime\n");
    }
    return 0;
}
