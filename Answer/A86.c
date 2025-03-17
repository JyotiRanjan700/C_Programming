#include<stdio.h>
#include<string.h>
int main()
{
    char pass[] = "Temp@123", chk_pass[50];
    int validPass = 0;
    do
    {
        printf("Enter a password : ");
        fgets(chk_pass,sizeof(chk_pass),stdin);
        chk_pass[strcspn(chk_pass, "\n")] = '\0';
        int i = 0;
        while (chk_pass[i] != '\0')
        {
            if (pass[i] != chk_pass[i])
            {
                break;
            }
            i++;
        }
        if (i == strlen(pass))
        {
            validPass = 1;
        }
        else
        {
            validPass = 0;
            printf("\nPassword does not match , try again... \n");
        }
    } while (!validPass);
    printf("\nCongrats");
    return 0;
}
