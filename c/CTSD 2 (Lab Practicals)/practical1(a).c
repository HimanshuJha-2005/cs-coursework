#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
void main()
{
    int *arr,size,newsize,i;
    printf("Enter the Size of your array\n");
    scanf("%d", &size);
    arr=(int*)malloc(size*sizeof(int));
    printf("Enter %d elements of the array: \n", size);
    for(i=0; i<size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Your array is: \n");
    for(i=0; i<size; i++)
    {
        printf("%d\n", arr[i]);
    }
    printf("Enter the new size of array\n");
    scanf("%d", &newsize);
    arr=(int*)realloc(arr, newsize*sizeof(int));
    printf("Enter new elements: \n");
    for(i=size; i<newsize; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Updated Array: \n");
    for(i=0;i<newsize;i++)
    {
        printf("%d\n", arr[i]);
    }
    printf("\n");
    getch();
}
