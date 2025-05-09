#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void main(){
    printf("Please enter the text to be written to the file (type 'exit' to finish):\n");
    char str[100];
    FILE *fp1;
    fp1 = fopen("text102.txt", "w");
    if (fp1 == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }
    while(1){
        fgets(str, sizeof(str), stdin);
        if (strcmp(str, "exit\n") == 0) {
            break;
        }
        fprintf(fp1, "%s", str);
    }
   
}