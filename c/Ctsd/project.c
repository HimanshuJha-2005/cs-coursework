#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to simulate a dice roll and return the result (1 to 6)
int rollDice() {
    return rand() % 6 + 1;
}

// Function to simulate the Snake and Ladder game
void playGame() {
    int playerPosition = 1;  // Starting position of the player

    while (playerPosition < 100) {
        // Simulate the dice roll
        int diceResult = rollDice();

        // Move the player based on the dice result
        playerPosition += diceResult;

        // Check for snakes and ladders
        if (playerPosition == 98) {
            printf("Oops! Snake bite. You go back to position 78.\n");
            playerPosition = 78;
        } else if (playerPosition == 95) {
            printf("Oops! Snake bite. You go back to position 75.\n");
            playerPosition = 75;
        } else if (playerPosition == 92) {
            printf("Oops! Snake bite. You go back to position 88.\n");
            playerPosition = 88;
        } else if (playerPosition == 89) {
            printf("Oops! Snake bite. You go back to position 68.\n");
            playerPosition = 68;
        } else if (playerPosition == 55) {
            printf("Oops! Snake bite. You go back to position 52.\n");
            playerPosition = 52;
        } else if (playerPosition == 13) {
            printf("Hooray! You found a ladder. Climb to position 46.\n");
            playerPosition = 46;
        } else if (playerPosition == 8) {
            printf("Hooray! You found a ladder. Climb to position 26.\n");
            playerPosition = 26;
        } else if (playerPosition == 16) {
            printf("Hooray! You found a ladder. Climb to position 49.\n");
            playerPosition = 49;
        } else if (playerPosition == 42) {
            printf("Hooray! You found a ladder. Climb to position 63.\n");
            playerPosition = 63;
        } else if (playerPosition == 50) {
            printf("Hooray! You found a ladder. Climb to position 93.\n");
            playerPosition = 93;
        }

        // Ensure the player does not go beyond position 100
        if (playerPosition > 100) {
            playerPosition = 100;
        }

        // Display the current position of the player
        printf("You rolled a %d. Your current position is %d.\n", diceResult, playerPosition);

        // Check if the player reached position 100
        if (playerPosition == 100) {
            printf("Congratulations! You reached position 100. You won!\n");
            break;
        }

        // Wait for a moment before the next turn
        printf("\n");
        printf("Press Enter to roll the dice for the next turn...\n");
        getchar();
    }
}

int main() {
    // Seed the random number generator with the current time
    srand(time(NULL));

    // Display the introduction
    printf("Welcome to Snake and Ladder Game!\n");
    printf("Try to reach position 100 before your opponent.\n\n");

    // Start the game
    playGame();

    return 0;
}
