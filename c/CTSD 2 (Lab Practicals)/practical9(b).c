#include<stdio.h>
int* arraySort(int array[],int n)
{
    int i,j,swap;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(array[j]>array[j+1])
            {
                swap=array[j];
                array[j]=array[j+1];
                array[j+1]=swap;
            }
        }
    }
    printf("\n\nSorted Array: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", array[i]);
    }
    return array;
}

void main()
{
    int arr[50],n,i,x,fe,le,me,*array;
    printf("Enter length of array\n");
    scanf("%d",&n);
    printf("\nEnter the elements in an Array: \n", n);
    for(i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\n\nArray: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
    i=0;
    while(i<n-1)
    {
        if(arr[i]>arr[i+1])
        {
            array=arraySort(arr,n);
            break;
        }
        i++;
    }
    printf("\n\nEnter the elements to search in an array: ");
    scanf("%d",&x);
    fe=0;
    le=n-1;
    me=(fe+le)/2;
    while(fe<=le)
    {
        if(arr[me]<x)
        {
            fe=me+1;
        }
        else if(arr[me]==x)
        {
            printf("\nThe element %d is found at %d index ", arr[me],me);
            break;
        }
        else
        {
            le=me-1;
            me=(fe+le)/2;
        }
    }
    if(fe>le)
    {
        printf("\nElement %d is not present in Array ",x);
    }
}