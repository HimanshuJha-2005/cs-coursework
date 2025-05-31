#include<stdio.h>
#include<stdlib.h>
void selectionSort(int arr[], int size)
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
}

void reverseArray(int arr[],int ed)
{
    int j,swap;
    for(j=0;j<=ed;j++)
    {
        if(j<ed)
        {
            swap=arr[j];
            arr[j]=arr[ed];
            arr[ed]=swap;
            ed--;
        }
    }
}

void print_2D_Array(int **arr,int rows ,int cols)
{
    int i,j;
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
}

void main()
{
    int rows,cols,i,j,**arr,**sortedArr,**revArr;
    printf("Enter nos of rows: \n");
    scanf("%d", &rows);
    printf("Enter nos of cols: \n");
    scanf("%d", &cols);
    arr=(int**)malloc(rows*sizeof(int*));
    for(i=0;i<rows;i++)
    {
        *(arr+i)=(int*)calloc(cols,sizeof(int));
    }
    printf("\nEnter Elements in your 2D array: \n");
    for(i=0;i<rows;i++)
    {
        printf("\nEnter %d elements in row %d: \n", cols,i+1);
        for(j=0;j<cols;j++)
        {
            scanf("%d",arr[i]+j);
        }
    }
    printf("\nPresenting 2-D array befor sorting: \n");
    print_2D_Array((int**)arr,rows,cols);
    printf("\nPresenting 2-D array in ascending order: \n");
    for(i=0;i<rows;i++)
    {
        selectionSort(arr[i],cols);
    }
    print_2D_Array((int**)arr,rows,cols);
    printf("\nPresenting 2-D array in reverse order: \n");
    for(i=0;i<rows;i++)
    {
        reverseArray(arr[i],cols-1);
    }
    print_2D_Array((int**)arr,rows,cols);
}