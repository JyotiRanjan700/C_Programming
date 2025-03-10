#include<stdio.h>
int main()
{
    int num ;
    int *ptr;
    ptr = &num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Show the number using pointer: ");
    printf("\nThe number is %d\n", *ptr);

    return 0;
}
