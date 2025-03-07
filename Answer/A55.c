#include<stdio.h>
void increment(int);
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Before incrementing: %d\n", num);
    increment(num);
    printf("After incrementing: %d\n", num);
    return 0;
}
void increment(int n)
{
    printf("Inside increment function before incrementing : %d\n", n);
    n++;
    printf("Inside increment function after incrementing: %d\n", n);
}
