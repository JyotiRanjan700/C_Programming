#include<stdio.h>

int main()
{
    FILE *fp1, *fp2;
    fp1 = fopen("text101.txt", "r");
    fp2 = fopen("text101copy.txt", "w");
    if (fp1 == NULL || fp2 == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    char ch;

    while((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp2);
    }
    fclose(fp1);
    fclose(fp2);
    fp1 = fopen("text101copy.txt", "r");
    if (fp1 == NULL)
    {
        printf("Error opening file\n");
        return 1;
    }

    //by character wise
    char ch1;
    while(1)
    {
        ch1 = fgetc(fp1);
        if (ch1 == EOF)
            break;
        printf("%c", ch1);
    }
    fclose(fp1);

    //by word wise
    // fp1 = fopen("text101copy.txt", "r");
    // if (fp1 == NULL)
    // {
    //     printf("Error opening file\n");

    //     return 1;
    // }
    // char word[100];
    // while (fscanf(fp1, "%s", word) != EOF)
    // {
    //     printf("%s ", word);
    // }
    // fclose(fp1);

    //by line wise
    // fp1 = fopen("text101copy.txt", "r");
    // if (fp1 == NULL)
    // {
    //     printf("Error opening file\n");
    //     return 1;
    // }
    // char line[100];
    // while (fgets(line, sizeof(line), fp1) != NULL)
    // {
    //     printf("%s", line);
    // }
    // fclose(fp1);

    
    //by line wise with line number
    // fp1 = fopen("text101copy.txt", "r");
    // if (fp1 == NULL)
    // {
    //     printf("Error opening file\n");
    //     return 1;
    // }
    // char line[100];
    // int lineNumber = 1;
    // while (fgets(line, sizeof(line), fp1) != NULL)
    // {
    //     printf("Line %d: %s", lineNumber, line);
    //     lineNumber++;
    // }
    // fclose(fp1);


    return 0;
}
