#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    char *ptr = &ch;
    printf("The character you entered : %c\n", *ptr);
    return 0;
}
