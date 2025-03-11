#include<stdio.h>
int main()
{
    int size, sum = 0 , avg;
    int arr[] = {1, 2, 3, 4, 5};
    size = sizeof(arr)/sizeof(arr[0]);
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    avg = sum/size;
    printf("Sum of all elements of an array is : %d ",sum);
    printf("\nAverage of array elements is : %d",avg);
    return 0;
}
