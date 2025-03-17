#include<stdio.h>
#include<string.h>
int main()
{
    char tmp, str_var[100];
    printf("Enter a string : ");
    fgets(str_var,sizeof(str_var),stdin);
    str_var[strcspn(str_var, "\n")] = '\0';
    puts(str_var);
    printf("Display the string in reverse : \n");
    for (int i = 0; i < strlen(str_var)/2; i++)
    {
        tmp = str_var[i];
        str_var[i] = str_var[strlen(str_var)-1-i];
        str_var[strlen(str_var)-1-i] = tmp;
    }
    puts(str_var);
    
    return 0;
}
