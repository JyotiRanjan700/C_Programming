#include<stdio.h>
int main()
{
    int num = 0 ;
    printf("Enter -1 to exit\n");
    do
    {
        printf("Enter a number: ");
        scanf("%d", &num);
        if (num  < 0)
        {
            printf("It is a Negative number\n");
            continue;
        }
        printf("Square of %d is %d\n", num, num*num);
    } while (num != -1);
    
    printf("exit");   
    return 0;
}
