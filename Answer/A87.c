#include<stdio.h>
#include<string.h>
int main()
{
    char str_exit[100];
    char str[] = "exit";
    printf("\nEnter \"exit\" to get out from the loop.");
    printf("\nEnter a string : "); 
    while(1){
        fgets(str_exit,sizeof(str_exit),stdin);
        str_exit[strcspn(str_exit,"\n")] = '\0';
        if (!strcmp(str_exit,str))
        {
            break;
        }
        else
        {
            printf("Enter the string again : ");
        }
    }
    printf("\nYou get out from the loop Successfully.");
    return 0;
}
