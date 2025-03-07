#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf(" %d", &num);
    printf("All even numbers from 1 to %d are: \n", num);
    for(int i=1; i<=num; i++)
    {
        if(i%2 != 0)
        {
            continue;    
        }
        printf(" %d", i);
    }
    return 0;
}
