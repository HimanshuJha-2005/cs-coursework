#include<stdio.h>
void main()
{
    int i,*j;
    i=34;
    j= &i;
    printf("%d\n", &j);
    printf("%d", j);
}