#include<stdio.h>
int* quicksort(int arr[],int first,int last)
{
    int i,j,pivot,temp;
    if(first<last)
    {
        pivot=first;
        i=first;
        j=last;

        while(i<j)
        {
            while(arr[j]<=arr[pivot]&&i<last)
                i++;
            while(arr[j]>arr[pivot])
                j--;
            if(i<j)
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        temp=arr[pivot];
        arr[pivot]=arr[j];
        arr[j]=temp;
        quicksort(arr,first,j-1);
        quicksort(arr,j+1,last);
    }
    return arr;
}

void main()
{
    int i,len,arr[25];
    printf("Enter the length of array\n");
    scanf("%d", &len);
    printf("\nEnter %d elements: \n", len);
    for(i=0;i<len;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\n\nArray before sorting\n");
    for(i=0;i<len;i++)
    {
        printf("%d\n", arr[i]);
    }
    int *sortedArr=quicksort(arr,0,len-1);
    printf("\n\nArray after sorting: \n");
    for(i=0;i<len;i++)
    {
        printf("%d\n", sortedArr[i]);
    }
}