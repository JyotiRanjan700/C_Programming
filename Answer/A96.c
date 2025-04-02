#include<stdio.h>
#include<stdlib.h>

int main()
{
    int size;
    char *chArr;
    printf("Enter the size of character array : ");
    scanf("%d",&size);
    fflush(stdin);
    chArr = (char *)calloc(size+1,sizeof(char));
    if (chArr == NULL)
    {
        printf("Memory Allocation Failed.");
        return 1;
    }

     // Verify memory initialization by printing ASCII values
    //  printf("\nMemory content before input (should be all zeros):\n");
    //  for (int i = 0; i < size + 1; i++) {
    //      printf("%d ", chArr[i]);  // Should print 0 for each byte
    //  }
     printf("\n");
    
    printf("Enter the sentence :");
    fgets(chArr,size+1,stdin);

    printf("Display the sentence : \n");
    puts(chArr);
    free(chArr);
    return 0;
}
