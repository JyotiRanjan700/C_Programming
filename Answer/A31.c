#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number to show its multiplication table: ");
    scanf(" %d", &n);
    printf("Multiplication table is:\n");
    for(int i=1; i<=10; i++)
    {
        printf("%d x %d = %d\n", n, i, n*i);
    }
    return 0;
}
