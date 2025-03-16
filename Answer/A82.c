#include<stdio.h>
int main()
{
    char board[3][3] = {{'X','O','X'},{'X','O','X'},{'O','X','O'}};
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (j > 0)
            {
                printf("|");
                printf("%c",board[i][j]);
            }
            else
            {
                printf(" %c",board[i][j]);
            }
            
        }
        printf("\n------\n"); 
    }
    
    
    return 0;
}
