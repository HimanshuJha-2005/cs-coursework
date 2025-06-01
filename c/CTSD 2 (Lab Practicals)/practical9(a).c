#include<stdio.h>
void main()
{
    int arr[50],i,x,len;
    printf("Enter the lenght for Array: \n");
    scanf("%d",&len);
    printf("Enter any %d Intger Elements in the Array one by one: \n", len);
    for(i=0;i<len;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter any one element from above Array to search: ");
    scanf("%d",&x);
    for(i=0;i<len;i++)
    {
        if(arr[i]==x)
        break;
    }
    if(i<len)
    {
        printf("Element %d is present at %d index", arr[i],i);
    }
    else
    {
        printf("The element %d is not present in array",x);
    }
}