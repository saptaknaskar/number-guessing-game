#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    int random,guess;
    int no_of_guess=0;
    srand(time(NULL));
    printf("Welcome to the world of guessing numbers\n");
    random = rand() % 100 + 1;
    do{
        printf("Please enter your guess :");
        scanf("%d",&guess);
        no_of_guess++;
        if(guess<random){
            printf("Guess larger number\n");
        } else if (guess>random) {
            printf("Guess smaller number\n");
        } else {
            printf("congratulations , you have successfully guessed the number in %d attempts",no_of_guess);
        }
    } while(guess != random);
    printf("\nBye Bye , Thanks for playing");
    printf("\nDeveloped by : Saptak (match box)");
}