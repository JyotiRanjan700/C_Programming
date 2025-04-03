#include<stdio.h>

int main()
{
    char filename[50];
    printf("Enter the filename to open: ");
    fflush(stdin);
    scanf(" %49s", filename);
    FILE *file = fopen(filename, "r");
    if (file == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }
    else
    {
        printf("File opened successfully.\n");
        char line[512];
        while (fgets(line, sizeof(line), file))
        {
            printf("%s", line);
        }
        fclose(file);
    }
    return 0;
}
