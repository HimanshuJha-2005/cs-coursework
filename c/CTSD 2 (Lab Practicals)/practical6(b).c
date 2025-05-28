#include<stdio.h>
int* arraySort(int arr[],int size)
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

void productOfOddPosition(int arr[], int size)
{
    int i,n=size,product;
    printf("\n\nProduct of everey two Odd position elements: \n");
    while(i<n-1)
    {
        if(i%2==0)
        {
            product=arr[i]*arr[i+2];
            printf("%d\n",product);
        }
        i++;
    }
}

void sumOfEvenPosition(int arr[], int size) {
    int i, n = size, sum;
    printf("\nSum of every two Even position elements: \n");
    for (i = 1; i < n - 1; i += 2) { 
        sum = arr[i] + arr[i + 2];
        printf("%d\n", sum);
    }
}

void main()
{
    int arr[50],i,j,n,temp,min,pos;
    printf("\nEnter the size of array: ");
    scanf("%d", &n);
    printf("\nEnter elements of array: \n");
    for(i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("\nGiven array is: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", arr[i]);
    }
    int *array = arraySort(arr, n);
    printf("\nSorted: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", array[i]);
    }
    productOfOddPosition(array,n);
    sumOfEvenPosition(array,n);
}