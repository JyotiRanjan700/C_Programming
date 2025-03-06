#include<stdio.h>
#include<math.h>
int power(int , int);
int main()
{
    int num, digit, digitCount = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    int temp1 = num;
    int temp2 = num;
    while(temp1 != 0)
    {
        digitCount++;
        temp1/=10;
    }
    while(temp2  != 0)
    {
        digit = temp2%10;
        sum += power(digit, digitCount);// pow(digit, digitCount) but 5^3 = 125 but  math function retuen 124
        //if datatype is float/double then use pow() function
        temp2/=10;
    }
    
    if(sum == num)
    {
        printf("%d is an Armstrong number.", num);
    }
    else
    {
        printf("%d is not an Armstrong number.", num);
    }
    return 0;
}
int power(int base, int exponent)
{
    int result = 1;
    for(int i = 1; i <= exponent; i++)
    {
        result *= base;
    }
    return result;
}
