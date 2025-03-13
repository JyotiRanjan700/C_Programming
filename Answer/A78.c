#include<stdio.h>
int main()
{
    char str[100];
    printf("Type a string : ");
    fgets(str,100,stdin);
    printf("You type this string :\n ");
    puts(str);
    return 0;
}
