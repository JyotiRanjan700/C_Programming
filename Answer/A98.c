#include<stdio.h>
#include<stdlib.h>

void display(int *,int);
int main(int argc, char const *argv[])
{
    int *numArr;
    int size = 5;
    // printf("Enter the size : ");
    // scanf("%d",&size);
    numArr = (int *)calloc(size,sizeof(int));
    if (numArr == NULL)
    {
        printf("Memory allocation failed\n");
    }
    
    for (int i = 0; i < size; i++)
    {
        //use srand(time(NULL)); to generate random numbers
        numArr[i] = rand() % 100 ;
    }
    printf("\nThe elements are in an array : \n");
    display(numArr,size);
    int *newNumArr = (int *)realloc(numArr,(size / 2) * sizeof(int));
    if (newNumArr == NULL)
    {
        printf("Memory allocation failed\n");
        free(numArr);
    }
    numArr = newNumArr;
    // free(newNumArr);
    printf("\nThe elements are in an array after reallocating : \n");
    display(numArr,size / 2);
    free(numArr);
    numArr = NULL;


    return 0;
}

void display(int *arr,int n)
{
    for (int i = 0; i < n; i++)
    {
        printf(" %d",arr[i]);
    }
}
