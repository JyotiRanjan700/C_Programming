#include<stdio.h>
int main()
{
    int size, findNum;
    printf("Enter the array size : ");
    scanf(" %d",&size);
    int arr[size];
    printf("\nEnter integer value into an array : ");
    for (int i = 0; i < size; i++)
    {
        printf("\nEnter  value into an array[%d] : ",i+1);
        scanf(" %d",&arr[i]);
    }
    printf("\nEnter a number to search from an array : ");
    scanf(" %d",&findNum);
    for (int i = 0; i < size ; i++)
    {
        if( arr[i] == findNum)
        {
            printf("\nNumber is found.");
            return 0;
        }
    }
    printf("\nNumber not found.");
    return 0;
}
