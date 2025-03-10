#include<stdio.h>
int reverse(int, int);
int main()
{
    int num, revNum;
    printf("Enter a number: ");
    scanf("%d", &num);
    revNum = reverse(num,0);
    if (num == revNum)
    {
        printf("%d is a palindrome number.\n", num);
    }
    else
    {
        printf("%d is not a palindrome number.\n", num);
    }
    return 0;
}

int reverse(int n, int tmp)
{
 if (n == 0)
 {
    return tmp;
 }
 tmp = (tmp*10) + (n%10);
 return reverse(n/10,tmp );
 
}
