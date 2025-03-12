#include<stdio.h>
void display(int [], int);
int main()
{
    int size;
    printf("Enter the length of an array: ");
    scanf(" %d",&size);
    int arr[size];
    printf("Enter element into an array : \n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter element into arr[%d] :  ",i+1);
        scanf(" %d",&arr[i]);
    }
    printf("Display the default array : \n");
    display(arr,size);
    for (int  i = 0; i < size-1; i++)
    {
        if (arr[i] > arr[i+1])
        {
            printf("\nArray is not sorted.");
            return 0;
        }
        
    }
    printf("\nArray is sorted.");
    return 0;
}
void display(int array[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf(" %d", array[i]);
    }
}