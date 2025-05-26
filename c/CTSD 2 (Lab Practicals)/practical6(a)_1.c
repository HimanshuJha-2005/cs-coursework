#include<stdio.h>
int* insertionSort(int arr[],int size)
{
    int i,j,n=size,temp;
    for(i=1;i<n;i++)
    {
        temp=arr[i];
        j=i-1;
        while(j>=0 && arr[j]>temp)
        {
            arr[j+1]=arr[j];
            j=j-1;
        }
        arr[j+1]=temp;
    }
    return arr;
}

void main()
{
    int i,temp,j,n,arr[100];
    printf("Enter the size of array: ");
    scanf("%d", &n);
    printf("Enter an elements in an array: \n");
    for(i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\nArray before Sorting: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", arr[i]);
    }
    int *sortedArr= insertionSort(arr,n);
    printf("\nArray after Sorting: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", sortedArr[i]);
    }
}