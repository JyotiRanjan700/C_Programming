#include<stdio.h>
#include<string.h>
int main()
{
    char name[20];
    printf("Enter your name: ");
    fgets(name, 20, stdin);
    name[strlen(name)-1] = '\0';
    printf("Welcome  %s to here", name);
    return 0;
}
