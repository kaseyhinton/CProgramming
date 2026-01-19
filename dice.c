#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
	printf("Welcome to Kasey's Casino!\n");
	printf("Here is $1000 dollars to get you started.\n");
	int balance;

	balance = 1000;

	srand(getpid());
	while(1) {
		if(balance <= 0) {
			printf("Sorry you've gone broke.. time to do the walk of shame home to your disappointed wife.\n");
			break;
		}
		int bet, guess, dice;
		printf("Please enter your bet (0 to quit): ");
		fflush(stdout);	
		scanf("%d", &bet);

		if(bet == 0) {
			break;
		}

		printf("Guess a number between 1 and 6: ");
		fflush(stdout);
		scanf("%d", &guess);

		printf("Rolling Dice...\n");

		sleep(1);

	        dice = rand() % 6 + 1;

	        printf("Guessed: %d     Answer: %d\n", guess, dice);

		if (dice == guess) {
			printf("You WIN! WINNER! You win 3x bet!!\n");
			balance = balance + (bet * 3);
		} else {
			printf("You lost your bet.\n");
	        	balance = balance - bet;
		}

		printf("Your new balance is $%d\n", balance);
	}

	return 0;
}
