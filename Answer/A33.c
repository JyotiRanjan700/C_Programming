#include<stdio.h>
int main()
{
    int n ;
    double fact = 1;
    printf("Enter a number to find its factorial: ");
    scanf(" %d", &n);
    for(int i=1; i<=n; i++)
    {
        fact *= i;
    }
    printf("Factorial of %d is %.3lf\n", n , fact);
    return 0;
}
