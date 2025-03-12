#include<stdio.h>
void reverse(int [], int);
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
    display(arr, size);
    reverse(arr, size);
    printf("\nDisplay an array after reverse : \n");
    display(arr, size);
    return 0;
}
void reverse(int array[], int size)
{
    int tmp;
    for (int i = 0; i < size/2; i++)
    {
        tmp = array[i];
        array[i]= array[size-i-1];
        array[size-i-1] = tmp;
    }
}
void display(int array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf(" %d",array[i]);
    }   
}