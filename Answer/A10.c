#include<stdio.h>
int main()
{
    const double PI = 3.141;
    double radius, area = 0;
    printf("Enter the radius of the circle: ");
    scanf("%lf", &radius);
    area = PI * radius * radius;
    printf("The area of the circle is: %.3lf\n", area);
    return 0;
}
