#include<stdio.h>
#include<conio.h>
void main()
{
    int n, sum=0;
    printf("Enter the value of n ");
    scanf("%d",&n);
    while(n>0)
    {
        int c;
        c=n%10;
        sum = sum +c;
        n = n/10;
    }
    printf("%d", sum);
}