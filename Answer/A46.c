#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    int i = 2;
    while(i<=num/2)
    {
        if (num % i == 0)
        {
            printf(" %d is not a prime number\n",num);
            break;
        }
        i++;
    }
    printf(" %d\n", i);
    if (i == num/2+1){
        printf(" %d is a Prime number\n",num);
    }

    return 0;
}
