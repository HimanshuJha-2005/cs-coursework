#include<stdio.h>
void main()
{
    int n;
    printf("Enter number only");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(i==((n/2)+1))
        {
            for(int j=1;j<=n;j++)
            {
                printf("+");
            }
        }
        else
        {
            for(int j=1;j<=n/2;j++)
            {
                printf(" ");
            }
            printf("+");
        }
        printf("\n");
    }
}