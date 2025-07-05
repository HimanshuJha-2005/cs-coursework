#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void main()
{
    int num, guess, n=1;
    srand(time(0));
    num = rand()%100 +1;
    do{
        printf("Guess a number between 1 to 100\n");
        scanf("%d", &guess);
        if(guess>num){
            printf("Lower number please!\n");
        }
        else if(guess<num){
            printf("Higher number please!\n");
        }
        else{
            printf("Congrats you've guessed the number in %d attempts!\n", n);
        }
        n++;
    }while(guess!=num);
}