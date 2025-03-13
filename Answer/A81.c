#include<stdio.h>
#include<string.h>
int main()
{
    char oldPass[50] = "temp@123";
    char pass[50];
    printf("Enter the password : ");
    fgets(pass,sizeof(pass),stdin);
    oldPass[strcspn(oldPass, "\n")] = '\0';
    pass[strcspn(pass, "\n")] = '\0';
    int checkpass = strcmp(oldPass, pass);
    if (checkpass == 0)
    {
        printf("password matched.");
    }
    else
    {
        printf("password not matched.");
    }
    return 0;
}