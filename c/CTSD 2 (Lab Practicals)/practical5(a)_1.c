#include<stdio.h>
int* selectionSort(int arr[], int size)
{
    int i,j,n=size,min,pos,temp;
    for(i=0;i<n;i++)
    {
        min=arr[i];
        pos=i;
        for(j=i+1;j<n;j++)
        {
            if(min>arr[j])
            {
                min=arr[j];
                pos=j;
            }
        }
        temp=arr[i];
        arr[i]=arr[pos];
        arr[pos]=temp;
    }
    return arr;
}

void main()
{
    int arr[10],i,j,n,temp,min,pos;
    printf("\nEnter the size of array: ");
    scanf("%d", &n);
    printf("\nEnter elements of array: \n");
    for(i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\nEntered elements of array: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", arr[i]);
    }
    int *sortedArr = selectionSort(arr, n);
    printf("\nSorted: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", sortedArr[i]);
    }
}