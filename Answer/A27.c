#include<stdio.h>
int main()
{
    float num , abs_num;
    printf("Enter a number: ");
    scanf(" %f", &num);
    abs_num = num >= 0 ? num : -num;
    printf("The absolute value of %.2f is %.2f\n", num, abs_num);
    return 0;
}
