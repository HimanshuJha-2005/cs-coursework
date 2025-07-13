#include<stdio.h>
int sum(int a);
void main()
{
    int n,b,c;
    printf("Enter the number of elements");
    scanf("%d", &n);
    printf("The sum is:%d", sum(n));
}
int sum(int a)
{
    if(a==0) return 0;  
    else return (a + sum(a-1));
}