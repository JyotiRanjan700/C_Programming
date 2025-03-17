#include<stdio.h>
#include<string.h>
int main()
{
    char str_var[100];
    printf("Enter a string : ");
    fgets(str_var,sizeof(str_var),stdin);
    str_var[strcspn(str_var, "\n")] = '\0';
    int start = 0;
    int end = strlen(str_var);
    while (start != end/2)
    {
        if (str_var[start] != str_var[end-1-start])
        {
            printf("String is not palindrome.\n");
            return 0;
        }
        start++;
    }
    printf("String is palindrome.\n");
    return 0;
}
