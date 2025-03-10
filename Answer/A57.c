#include<stdio.h>
int fibonacci(int);
int main()
{
    int num;
    printf("Enter a number to show  that no of fibonacci series : ");
    scanf("%d", &num);
    printf("Fibonacci series: ");
    for (int i = 0; i < num; i++)
    {
        printf(" %d", fibonacci(i));
    }
    printf("\n");
    return 0;
}
int fibonacci(int n)
{
    if (n == 0)
    {
        return 0; 
    }
    if (n == 1 )
    {
        return 1;
    }
    return fibonacci(n-1)+fibonacci(n-2);
}