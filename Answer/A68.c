#include<stdio.h>
int main()
{
    int size;
    printf("Enter the array size : ");
    scanf(" %d",&size);
    int arr[size];
    printf("\nEnter integer value into an array : ");
    for (int i = 0; i < size; i++)
    {
        printf("\nEnter  value into an array[%d] : ",i+1);
        scanf(" %d",&arr[i]);
    }
    int min = arr[0];
    int max = arr[0];
    for (int i = 0; i < size; i++)
    {
        if(min > arr[i])
        {
            min = arr[i];
        }
        if(max < arr[i])
        {
            max = arr[i];
        }
    }
    printf("\nMinimum number in an array : %d",min); 
    printf("\nMaximun number in an array : %d",max);    
    return 0;
}
