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

void changeOrder(int *arr[],int rows,int cols)
{
    int j,i;
    for(j=0;j<cols;j++)
    {
        for(i=0;i<rows;i++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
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
    int rows,cols,i,j,**arr,**sortedArr;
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
    printf("\nPresenting elements of matrix in Column major order: \n");
    changeOrder((int**)arr,rows,cols);
}