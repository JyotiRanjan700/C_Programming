#include<stdio.h>
int main()
{
    int num, temp1 = 0, temp2 = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Fibonacci Series: ");
    for (int i = 1; i <= num; i++)
    {
        printf("%d ", temp1);
        int next = temp1 + temp2;
        temp1 = temp2;
        temp2 = next;
    }
    return 0;
}
