#include<stdio.h>
void display(int [], int);
void deleteElement(int [], int , int , int [] , int *);
int main()
{
    int size, newSize, num;
    printf("Enter the length of an array: ");
    scanf(" %d",&size);
    int arr[size];
    int newArr[size];
    printf("Enter element into an array : \n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter element into arr[%d] :  ",i+1);
        scanf(" %d",&arr[i]);
    }
    printf("Display the default array : \n");
    display(arr, size);
    printf("\nEnter the number for delete from array : ");
    scanf(" %d",&num);
    deleteElement(arr,size,num,newArr,&newSize);
    printf("\nDisplay the default array : \n");
    display(newArr, newSize);
    return 0;
}
void display(int array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf(" %d",array[i]);
    }   
}
void deleteElement(int array[],int size, int num, int new_arr[], int *new_size)
{
    int count = 0 ;
    for (int i = 0; i < size; i++)
    {
        if (array[i] != num)
        {
            
            new_arr[count] = array[i];
            count++;
        }
    }
    *new_size = count;
}
