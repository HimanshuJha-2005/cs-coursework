#include<stdio.h>
#include<stdlib.h>
void main(){
int rows, cols, i, j, **arr;
printf("Enter total nos of Sub Arrays: ");
scanf("%d",&rows);
printf("Enter total nos of elements in Sub Array: ");
scanf("%d",&cols);
arr=(int**)malloc(rows*sizeof(int*));
for(i=0;i<rows; i++){
*(arr+i)=(int*)calloc(cols, sizeof(int));
}
printf("\nEnter Elements in your 2D array: ");
for(i=0;i<rows; i++){
   printf("\nEnter %d elements in Sub Array %d:\n", cols,i+1);
    for(j=0;j<cols;j++)
    {
        scanf("%d",arr[i]+j);
    }
    }
printf("\n\n Presenting the elements of your 2D Array: \n");
for(i=0;i<rows; i++)
{   for(j=0;j<cols;j++)
    {
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
int n_rows,n_cols,d_ro,d_co;
printf("\nEnter nos of Elements in Sub Array(new size for cols): "); 
scanf("%d", &n_cols);
d_co=n_cols-cols;
for(i=0;i<rows;i++)
{
    arr[i]=(int*)realloc(arr[i], sizeof(int)*n_cols);
}
printf("\nEnter new Elements in your 2D array: ");
for(i=0;i<rows;i++)
{
    printf("\nEnter %d elements in Sub Array %d:\n",d_co,i+1); 
    for(j=cols;j<n_cols;j++)
    {
        scanf("%d",arr[i]+j);
    }
}
printf("\n\nPresenting an all elements of 2-D array: \n");
for(i=0;i<rows; i++)
{
    for(j=0;j<n_cols;j++)
    {
        printf(" %d",arr[i][j]);
    }
    printf("\n");
}
printf("Enter new size of Sub Array (rows): ");
scanf("%d",&n_rows);
d_ro=n_rows-rows;
arr=(int**)realloc(arr, n_rows*sizeof(int*));
for(i=rows;i<n_rows;i++)
{
    arr[i]=(int*)calloc(n_cols, sizeof(int));
}
printf("\nEnter new Elements in your 2D array: ");
for(i=rows;i<n_rows;i++)
{
    printf("\nEnter %d elements in Sub Array %d:\n",n_cols,i+1);
    for(j=0;j<n_cols;j++)
    {
        scanf("%d",arr[i]+j);
    }
}
printf("\n\nPresenting all elements of 2-D array: \n");
for(i=0;i<n_rows; i++)
{
    for(j=0;j<n_cols;j++)
    {
        printf("%d", arr[i][j]);
    }
    printf("\n");
}
for(i=0;i<n_rows;i++)
{   
    free(arr[i]);
}
free(arr);
printf("\nChecking array after deallocation of memory: \n");
for(i=0;i<n_rows; i++)
{
    for(j=0;j<n_cols;j++)
    {
        printf("%d", arr[i][j]);
    }
    printf("\n");
}
}

