#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator with the current time
    srand(time(0));

    // Generate a random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int No_of_guesses = 0;
    int guessed;

    // Print the random number
    // printf("Random Number: %d\n", randomNumber);
    do{
        printf("Guess the number: ");
        scanf("%d",&guessed);
        if(guessed > randomNumber){
            printf("Lower number please!!\n");
        }
        else if(guessed < randomNumber){
            printf("Higher number please!!\n");
        }
        else{
            printf("Congrats !! You have guessed the number correctly.\n");
        }

        No_of_guesses++;

    }while(guessed != randomNumber);
    

    printf("You guessed the number is %d guessses",No_of_guesses); 

    return 0;
}
