#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, *arr, i, j, *max, *temp1, *min, *temp2;
    
    printf("Enter the size of Your Array\n");
    scanf("%d", &n);
    
    arr = (int*)malloc(n * sizeof(int));
    max = (int*)malloc(n * sizeof(int));
    temp1 = (int*)malloc(n * sizeof(int));
    min = (int*)malloc(n * sizeof(int));
    temp2 = (int*)malloc(n * sizeof(int));

    printf("Enter the elements of your array\n");
    for(i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }

    // -----DESCENDING PART--------//
    for(i=0;i<n;i++)
    {
        temp1[i] = arr[i];
        for(j=i+1;j<n;j++)
        {
            if(temp1[i]<arr[j])
            {
                int tmp1 = temp1[i];
                temp1[i] = arr[j];
                arr[j] = tmp1;
            }
        }
    }
    
    for(i=0;i<n;i++)
    {
        max[i] = temp1[i];
    }
    
    printf("\n\nSo the array in descending order is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", max[i]);
    }

    //-------ASCENDING PART------//
    for(i=0;i<n;i++)
    {
        temp2[i] = arr[i];
        for(j=i+1;j<n;j++)
        {
            if(temp2[i]>temp2[j])
            {
                int tmp2 = temp2[i];
                temp2[i] = temp2[j];
                temp2[j] = tmp2;
            }
        }
    }
    
    for(i=0;i<n;i++)
    {
        min[i] = temp2[i];
    }
    
    printf("\n\nSo the array in ascending order is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", min[i]);
    }

    free(arr);
    free(max);
    free(temp1);
    free(min);
    free(temp2);

    return 0;
}