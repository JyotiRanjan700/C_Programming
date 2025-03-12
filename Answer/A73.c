#include<stdio.h>
void copyArray(char *, int, char *);
void displayArray(char [], int);
int main()
{
    int size;
    printf("Enter the length of an array: ");
    scanf(" %d",&size);
    char arr[size];
    char newArr[size];
    printf("Enter element into an array : \n");
    for (int i = 0; i < size; i++)
    {
        printf("Enter element into arr[%d] :  ",i+1);
        scanf(" %c",&arr[i]);
    }
    printf("Display the default character array : \n");
    displayArray(arr, size);
    copyArray(arr,size,newArr);
    printf("\nDisplay the copy character array : \n");
    displayArray(newArr, size);
    return 0;
}
void copyArray(char *array, int size, char *newArray)
{
    for (int i = 0; i < size; i++)
    {
        // *(newArray + i) = *(array + i);
        *newArray = *array;
        *array++;
        *newArray++;
    }
}
void displayArray(char array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf(" %c",array[i]);
    }
    
}