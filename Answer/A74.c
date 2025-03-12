#include<stdio.h>
void printArray(int [], int);
int main()
{
    int i = 0, j = 0, k = 0;
    int arr1[] = {1,3,5,9};
    int arr2[] = {2,4,6,8};
    int size1 = sizeof(arr1)/sizeof(arr1[0]);
    int size2 = sizeof(arr2)/sizeof(arr2[0]);
    int size3 = size1 + size2;
    int arr3[size3];
    while(i < size1 && j < size2)
    {
        if (arr1[i] < arr2[j])
        {
            arr3[k] = arr1[i];
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }
    while (i < size1)
    {
        arr3[k] = arr1[i];
        i++;
        k++;
    }
    while (j < size2)
    {
        arr3[k] = arr2[j];
        j++;
        k++;
    }
    printf("\nDisplay 1st array : \n");
    printArray(arr1,size1);
    printf("\nDisplay 2nd array : \n");
    printArray(arr2,size2);
    printf("\nDisplay 3rd array : \n");
    printArray(arr3,size3);
    return 0;
}
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf(" %d",arr[i]);
    }
}