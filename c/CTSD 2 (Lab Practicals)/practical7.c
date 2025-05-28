#include<stdio.h>
void merge(int arr[],int l,int m,int r)
{
    int i,j,k;
    int n1=m-l+1;
    int n2=r-m;
    int Left[n1], Right[n2];
    for(i=0;i<n1;i++)
    {
        Left[i]=arr[l+i];
    }
    for(j=0;j<n2;j++)
    {
        Right[j]=arr[m+1+j];
    }
    i=0;
    j=0;
    k=0;
    while(i<n1 && j<n2)
    {
        if(Left[i]<=Right[j])
        {
            arr[k]=Left[i];
            i++;
        }
        else
        {
            arr[k]=Right[j];
            j++;
        }
        k++;
    }
    while(i<n1)
    {
        arr[k]=Left[i];
        i++;
        k++;
    }
    while(j<n2)
    {
        arr[k]=Right[j];
        j++;
        k++;
    }
}

void partition(int arr[], int l, int r)
{
    if(l<r)
    {
        int m=l+(r-l)/2;
        partition(arr,l,m);
        partition(arr,m+1,r);
        merge(arr,l,m,r);
    }
}

void mergeSort(int arr[],int size)
{
    partition(arr,0,size-1);
}

void main()
{
    int arr[50],i,size;
    printf("\nEnter the size of array: ");
    scanf("%d", &size);
    printf("\nEnter elements of array: \n");
    for(i=0;i<size;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\nElements of array: \n");
    for(i=0;i<size;i++)
    {
        printf("%d\n", arr[i]);
    } 
    mergeSort(arr,size);
    printf("\nSorted array is \n");
    for(i=0;i<size;i++)
    {
        printf("%d\n", arr[i]);
    }
}