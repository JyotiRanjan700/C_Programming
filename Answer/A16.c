#include<stdio.h>
// #include<math.h>
int main()
{
    float a , b , c , area = 0 ;
    printf("Enter side of an triangle: ");
    scanf("%f %f %f",&a,&b,&c);
    if(a+b>c && b+c>a && a+c>b)
    {
        float s = (a+b+c)/2;
        area = sqrt(s*(s-a)*(s-b)*(s-c));
        printf("Area of triangle is: %f",area);
    }
    else
    {
        printf("Triangle is not possible");
    }
    return 0;
}
