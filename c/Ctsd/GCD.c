#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b,i, GCD;
    printf("Enter a\n");
    scanf("%d", &a);
    printf("Enetr b\n");
    scanf("%d", &b);
    for(i=1;i<=a && i<=b;i++)
    {
        if(a%i==0 && b%i==0)
        {
            GCD = i;
        }
    }
    printf("GCD of two numbers %d and %d is %d", a,b,GCD);
}