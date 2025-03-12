#include<stdio.h>
int main()
{   int size, sum1 = 0, sum2 = 0;
    printf("Enter the size of the matrix : ");
    scanf(" %d",&size);
    int matrix[size][size];
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Enter element into the matrix[%d][%d] : ", i, j);
            scanf(" %d",&matrix[i][j]);
        }
    }
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (i == j)
            {
                sum1 += matrix[i][j];
            }
            if ( i+j == size-1)
            {
                sum2 += matrix[i][j];
            }
        }
    }
    printf("\nSum of all elements of first diagonal is :  %d",sum1);
    printf("\nSum of all elements of second diagonal is :  %d",sum2);
    return 0;
}
