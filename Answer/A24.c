#include<stdio.h>
int main()
{
    float age;
    printf("Enter the age: ");
    scanf("%f", &age);
    if (age>0)
    {
        if (age <= 13)
        {
            printf("You are a child\n");
        }
        else if (age > 13 && age <= 19){
            printf("You are a teenager\n");
        }
        else if (age > 20 && age < 60)
        {
            printf("You are an adult\n");
        }
        else
        {
            printf("You are a senior citizen\n");
        }
        
    }
    else
    {
        printf("Invalid age\n");
    }
    
    return 0;
}
