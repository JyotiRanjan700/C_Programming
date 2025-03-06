#include<stdio.h>
int main()
{
    int num , rem, rev = 0;
    printf("Enter the number : ");
    scanf("%d",&num);
    int tmp = num;
    while (tmp != 0)
    {
        rem = tmp%10;
        rev = rev*10 + rem;
        tmp = tmp/10;
    }
    printf("The reverse of the number is %d\n",rev);
    return 0;
}
