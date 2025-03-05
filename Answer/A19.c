#include<stdio.h>
int main()
{
    float fahrenheit, celsius;
    printf("Enter the fahrenheit temperature: ");
    scanf("%f",&fahrenheit);
    celsius = (fahrenheit - 32) * 5/9;
    printf("Celsius temperature is: %f",celsius);
    return 0;
}
