#include<stdio.h>
int pattern(int a);
void main()
{
    int n;
    printf("Enter the number oof rows");
    scanf("%d", &n);
    pattern(n);
}
int pattern(int a)
{
    for(int i=1;i<=a;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}