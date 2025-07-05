#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>
int game(char you, char comp)
{
    if(you==comp)
    {
        return 0;
    }
    if(you=='p' && comp=='r')
    {
        return 1;
    }
    else if(you=='r' && comp=='p')
    {
        return -1;
    }
    if(you=='r' && comp=='s')
    {
        return 1;
    }
    else if(you=='s' && comp=='r')
    {
        return -1;
    }
    if(you=='s' && comp=='p')
    {
        return 1;
    }
    else if(you=='p' && comp=='s')
    {
        return -1;
    }
}
void main()
{
    char you, comp;
    srand(time(0));
    int num= rand()%100 +1;

    if(num<33)
    {
        comp='r';
    }
    else if(num>33 && num<66)
    {
        comp= 'p';
    }
    else
    {
        comp='s';
    }
    printf("Enter 'r' for ROCK, 'p' for PAPER and 's' for SCISSORS\n");
    scanf("%c", &you);
    int result = game(you, comp);
    if(result==0)
    {
        printf("Its a Draw!\n");
    }
    else if(result==1)
    {
        printf("You won!\n");
    }
    else
    {
        printf("You lose\n");
    }
    printf("You chose %c and comp chose %c\n", you, comp);
}