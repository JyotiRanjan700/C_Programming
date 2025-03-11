#include<stdio.h>
long long_factorial(int);
long long long_long_factorial(int);
int main()
{
    int num, fact = 0;
    printf("Enter a number to get it's factorials: ");
    scanf(" %d",&num);
    long long_result = long_factorial(num);//from 13 it gives wrong value
 
    long long long_long_result = long_long_factorial(num);
    printf("long type factorial of %d is %ld", num, long_result);
    printf("\nlong long type factorial of %d is %lld", num, long_long_result);
    return 0;
}
long long_factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * long_factorial(n-1); 
}
long long long_long_factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * long_long_factorial(n-1); 
}