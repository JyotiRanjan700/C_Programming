#include<stdio.h>
int main()
{
    const float PI = 3.141;
    float radius, circumference = 0;
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    circumference = 2 * PI * radius;
    printf("The circumference of the circle is: %.2f\n", circumference);
    return 0;
}
