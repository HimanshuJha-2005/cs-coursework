#include<stdio.h>
int* sortArray(int arr[], int size)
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
    printf("\n\nSorted: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", arr[i]);
    }
    return arr;
}
int* reverseArray(int array[], int sr,int er)
{
    int j,swap;
    for(j=sr;j<=er;j++)
    {
        if(j<er)
        {
            swap=array[j];
            array[j]=array[er];
            array[er]=swap;
            er--;
        }
    }
    return array;
}

void main()
{
    int i,j,n,temp,swap,min,pos,sr=2,er=7;
    int arr[50];
    printf("\nEnter the no of elements: ");
    scanf("%d", &n);
    printf("\nEnter the elements of array: \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\n\nElements of array: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", arr[i]);
    }
    int *array= sortArray(arr,n);
    int *revArr= reverseArray(array,sr,er);
    printf("\n\nExpected array: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", revArr[i]);
    }
}