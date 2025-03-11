#include<stdio.h>
void minMax(int *, int *, int *, int *);
int main()
{
    int num1, num2, min = 0, max = 0;
    printf("Enter first numbers: ");
    scanf(" %d", &num1);
    printf("Enter second numbers: ");
    scanf(" %d", &num2);
    minMax(&num1,&num2,&min,&max);
    printf("\nMin number is : %d\nMax number id : %d",min,max);
    return 0;
}
void minMax(int *fnum1, int *fnum2, int *fMin, int *fMax){
    if( *fnum1 < *fnum2)
    {
        *fMin = *fnum1;
        *fMax = *fnum2;
    }
    else
    {
        *fMin = *fnum2;
        *fMax = *fnum1;
    }
}
