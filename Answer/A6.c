#include<stdio.h>
int main()
{
    int var1 = 5;
    float var2 = 5.5;
    double var3 = 5.522;
    char var4 = 'A';
    printf("var1 = %d , %d\n", var1,sizeof(var1));
    printf("var2 = %f , %d\n", var2,sizeof(var2));
    printf("var3 = %lf , %d\n", var3,sizeof(var3));
    printf("var4 = %c , %d\n", var4,sizeof(var4));
    
    return 0;
}
