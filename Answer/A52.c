#include<stdio.h>
long getSquare(int num);
int main()
{
    int num;
    long square = -1;
    printf("Enter a number: ");
    scanf(" %d", &num);
    square = getSquare(num);
    printf("Square of %d is: %ld\n", num, square);
    return 0;
}
long getSquare(int num)
{
    return num * num;
}