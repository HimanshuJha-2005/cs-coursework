#include<stdio.h>
void main()
{
    int n,m=1;
    printf("Enter the number oof rows");
    scanf("%d", &n);
    for(int i=n;i>=1;i--)
    {
        for(int j=1;j<=i-1;j++)
        {
            printf(" ");
        }
        for(int k=1;k<=m;k++)
        {
            printf("*");
        }
        printf("\n");
        m++;
    }
}