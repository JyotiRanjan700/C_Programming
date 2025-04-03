#include<stdio.h>

int main()
{
    
    FILE *file = fopen("number.txt", "r");
    if (file == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    
    int num;
    int sum = 0;
    while (fscanf(file, "%d", &num) == 1)
    {
        sum += num;
    }
    printf("Sum of numbers in file: %d\n", sum);
    fclose(file);
    return 0;
}
