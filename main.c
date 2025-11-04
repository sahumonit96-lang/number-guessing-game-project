#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int randomNumber, guessed, no_of_guesses = 0;

    // Seed the random number generator
    srand(time(NULL));

    // Generate a random number between 0 and 100
    randomNumber = rand() % 101;

    printf("I have chosen a number between 0 and 100. Try to guess it!\n");

    do {
        printf("Enter your guess: ");
        scanf("%d", &guessed);
        no_of_guesses++;

        if (guessed > randomNumber) {
            printf("Lower number, please!\n");
        } 
        else if (guessed < randomNumber) {
            printf("Higher number, please!\n");
        } 
        else {
            printf("🎉 Congratulations! You guessed the number in %d attempts!\n", no_of_guesses);
        }

    } while (guessed != randomNumber);

    return 0;
}
