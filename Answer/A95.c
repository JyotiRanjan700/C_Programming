#include<stdio.h>
#include<stdlib.h>

int main()
{
    int size;
    printf("Enter the size of an array : ");
    scanf("%d",&size);

    float *arr = (float  *) malloc(size * sizeof(float));
    printf("Enter number into an array  : \n");
    for (int i = 0; i < size; i++)
    {
        scanf("%f",&arr[i]);
    }
    printf("Display an array  : \n");
    for (int i = 0; i < size; i++)
    {
        printf("%.2f \n",arr[i]);
    }
    free(arr);

    return 0;
}
