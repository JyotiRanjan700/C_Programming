#include<stdio.h>
int main()
{
    long mile;
    long long km;
    printf("Enter distance in mile : ");
    scanf(" %ld",&mile);
    km = 1.609 * mile;
    printf("\n %ld mile is equal to %ld kilemeter.", mile, (int)km);
    return 0;
}
