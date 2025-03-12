#include<stdio.h>
int main()
{
    int row, col, sum = 0;
    float avg = 0;
    printf("Enter the row size of a 2D-array : ");
    scanf(" %d",&row);
    printf("Enter the column size of a 2D-array : ");
    scanf(" %d",&col);
    int arr[col][row];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("Insert elements into the array[%d][%d] : ", i, j);
            scanf("%d",&arr[i][j]);
        }
    }
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            sum += arr[i][j];
        }
    }
    avg = sum / (float)(col+row);
    printf("\nSum of all elements of an 2-D array : %d.", sum);
    printf("\nAverage of all elements of an 2-D array : %.2lf", avg);
    return 0;
}
