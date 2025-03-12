#include<stdio.h>
int main()
{
    int row, col, key;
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
    printf("Search an elements : ");
    scanf(" %d",&key);
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if(arr[i][j] == key)
            {
                printf("\nElement found first at index no : arr[%d][%d] ", i, j);
                return 0;
            }
        }  
    }
    printf("\nElement not found.");
    return 0;
}
