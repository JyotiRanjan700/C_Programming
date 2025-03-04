#include<stdio.h>
int main()
{
    float amount,time,rate,si;
    printf("Enter amount : ");
    scanf(" %f",&amount);
    printf("Enter time : ");
    scanf(" %f",&time);
    printf("Enter rate : ");
    scanf(" %f",&rate);
    si = (amount*time*rate)/100;
    printf("Simple Interest is : %f",si);
    return 0;
}
