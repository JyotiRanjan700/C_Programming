#include<stdio.h>
#include<string.h>
int main()
{
    char tmp, str_var[100], trim_str[100];
    printf("Enter a string : ");
    fgets(str_var,sizeof(str_var),stdin);
    str_var[strcspn(str_var, "\n")] = '\0';
    int start = 0;
    int end = strlen(str_var)-1; 
    printf("Default string is : %s\n", str_var);
    printf("\n String length %d  \n",strlen(str_var));
    while ( str_var[start] == ' ')
    {
        start++;
    }
    while ( str_var[end] == ' ')
    {
        end--;
    }
    printf("\n Start : %d , End : %d  \n",start,end);
    int i = 0;
    while (start != end+1)
    {
        trim_str[i] = str_var[start];
        start++;
        i++;
    }
    trim_str[i] = '\0';
    printf("\n String length %d  \n",strlen(trim_str));
    printf("After trim the string is : %s\n", trim_str);
    return 0;
}
