#include<stdio.h>
int main()
{
    float score;
    printf("Enter student score: ");
    scanf(" %f", &score);
    if (score >= 0 && score <= 100)
    {
        if(score >= 80){
            printf("Score is high\n");
        }
        else if(score >= 50 && score < 80){
            printf("Score is moderate\n");
        }
        else{
            printf("Score is low\n");
        }
    }
    else
    {
        printf("Invalid score\n");
    }
    return 0;
}
