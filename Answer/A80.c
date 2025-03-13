#include<stdio.h>
#include<ctype.h>
int main()
{
    char str[100];
    printf("Enter a string : ");
    fgets(str,sizeof(str),stdin);
    printf("You Enter : ");
    puts(str);
    for (int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 97 && str[i] <= 122)
        {
            str[i] = str[i] - 32;       //str[i] = toupper(str[i]);
            
        }
    }
    printf("\nAfter convert into uppercase the string is  : %s",str);   
    return 0;
}
