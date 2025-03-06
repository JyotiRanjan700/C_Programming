#include<stdio.h>
int main()
{
    int num, temp, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while(temp != 0)
    {
        int rem = temp%10;
        sum= sum*10 + rem;
        temp/=10;
    }
    if (sum == num)
    {
        printf("%d is a palindrome number.", num);
    }
    else
    {
        printf("%d is not a palindrome number.", num);
    }
    
    return 0;
}
