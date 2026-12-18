#include <stdio.h>   // Input/Output
#include <stdlib.h>  // rand() and srand()
#include <time.h>    // time()

int main()
{
    printf(" _    _ _____ _     ____ ___  __  __ _____\n");
printf("| |  | | ____| |   / ___/ _ \\|  \\/  | ____|\n");
printf("| |  | |  _| | |  | |  | | | | |\\/| |  _|\n");
printf("| |__| | |___| |__| |__| |_| | |  | | |___\n");
printf(" \\____/|_____|_____\\____\\___/|_|  |_|_____|\n");
printf("\n");
printf("          TO GUESS THE NUMBER GAME!\n\n");
    
    int randomNumber;

    // Step 1: Initialize the random number generator
    srand(time(0));

    // Step 2: Generate a random number between 1 and 100
    randomNumber = (rand() % 100) + 1;

    // Step 3: Display the random number
    // printf("Random number = %d", randomNumber);

    int no_of_guesses = 0;
    int guessed;

    do{
        printf("Guess The Number :");
        scanf("%d", &guessed);
        if(guessed > randomNumber){
            printf("lower Number Please.!\n");

        }
        else if(guessed < randomNumber){
            printf("Higher Number Please.!\n");

          
        }
        no_of_guesses ++;  
        
    }while(guessed != randomNumber);

    printf("  _____ ____  _   _  ____ ____      _  _____ ____  \n");
printf(" / ____/ __ \\| \\ | |/ ___/ __ \\    / \\|_   _/ ___| \n");
printf("| |   | |  | |  \\| | |  | |  | |  / _ \\ | | \\___ \\ \n");
printf("| |___| |__| | |\\  | |__| |__| | / ___ \\| |  ___) |\n");
printf(" \\_____\\____/|_| \\_|\\____\\____/_/_/   \\_\\_| |____/ \n");
printf("\n");
printf("          YOU WON THE GAME!\n");
    printf("You Guessed The Number in %d guesses", no_of_guesses);

    return 0;
}