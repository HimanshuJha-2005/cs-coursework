#include<stdio.h>
int fibonacci(int a);
void main()
{
    int n,b,c;
    printf("Enter the number of elements");
    scanf("%d", &n);
    printf("The Fibonacci series:\n");
    for(b=0; b<=n;b++)
    {
        printf("%d\n", fibonacci(b));
    }
}
int fibonacci(int a)
{
    if(a==0) return 0;
    else if(a==1) return 1;
    else return (fibonacci(a-1) + fibonacci(a-2));
}