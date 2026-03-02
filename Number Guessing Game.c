//Number Guessing Game
//SUCCESS MWENDWA 
//BCS-0-0046/2026

#include <stdio.h>
#include <stdlib.h>

int main() {
    int secret, guess;
    int attempts = 0;
   
    secret = rand() % 20 + 1;

    printf("Guess the number (1-20):\n");

    while (1) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secret) {
            printf("Too high!\n");
        }
        else if (guess < secret) {
            printf("Too low!\n");
        }
        else {
            printf("Congratulations!\n");
            printf("Total attempts: %d\n", attempts);
            break;
        }
    }

    return 0;
}