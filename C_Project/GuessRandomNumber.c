#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int randomNumber, guess, attempts = 0;
    
    srand(time(0));
    
    randomNumber = rand() % 100 + 1;
    printf("Welcome to the Guess the Random Number Game!\n");
    printf("Random number is in between 1 and 100.\n");
    do
    {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;
        if (guess < randomNumber)
        {
            printf("Guess a higher number. Try again.\n");
        }
        else if (guess > randomNumber)
        {
            printf("Guess a smaller number. Try again.\n");
        }
        else
        {
            printf("Congratulations! You've guessed the number %d in %d attempts.\n", randomNumber, attempts);
        }
    } while (guess != randomNumber);
    // End of the game
    printf("Thank you for playing!\n");

    return 0;
}
