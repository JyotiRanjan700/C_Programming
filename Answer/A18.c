#include<stdio.h>
int main()
{
    float amount,time,rate,ci;
    printf("Enter amount : ");
    scanf(" %f",&amount);
    printf("Enter time : ");
    scanf(" %f",&time);
    printf("Enter rate : ");
    scanf(" %f",&rate);

    ci = amount * (pow((1 + rate / 100), time)) - amount;
    printf("Compound Interest is : %f",ci);
    return 0;
}
