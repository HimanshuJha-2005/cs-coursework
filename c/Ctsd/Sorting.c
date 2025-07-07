#include<stdio.h>

void displayArray(int arr[],int n)
{
    for(int i=0;i<n;i++){
        printf("%d \t",arr[i]);
    }
    printf("\n");
}

void bubbleSort(int arr[],int size){
    int i,j,temp,flag;
    for(i=0;i<size-1;i++){
        flag=0;
        for(j=0;j<size-1-i;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                flag=1;
            }
        }
        if(flag==0)
            break;
    }
}

void selectionSort(int arr[], int size){
    int i,j,temp,min;
    for(i=0;i<size-1;i++){
        min=i;
        for(j=i+1;j<size;j++){
            if(arr[min]>arr[j]){
                min=j;
            }
        }
        
            temp=arr[min];
            arr[min]=arr[i];
            arr[i]=temp;
        
    }
}

void insertionSort(int arr[], int size){
    int i,j,temp;
    for(i=1;i<size;i++){
        temp=arr[i];
        j=i-1;
        while(j>=0 && arr[j]>temp){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;
    }
}

int partition(int arr[], int lb, int ub){
    int pivot = arr[lb];
    int start=lb,end=ub;
    while(start<end){
        while(arr[start]<=pivot){
            start++;
        }
        while(arr[end]>pivot){
            end--;
        }
        if(start<end){
            int temp = arr[start];
            arr[start]=arr[end];
            arr[end]=temp;
        }
    }
    int temp = arr[lb];
    arr[lb] = arr[end];
    arr[end]=temp;

    return end;
}

void quickSort(int arr[], int lb, int ub){
    if(lb<ub){
        int loc= partition(arr,lb,ub);
        quickSort(arr,lb,loc-1);
        quickSort(arr,loc+1,ub);
    }
}

void merge(int arr[], int lb,int mid, int ub){
    int i=lb,j=mid+1,k=lb;
    int b[100];
    while(i<=mid && j<=ub){
        if(arr[i]<=arr[j]){
            b[k] = arr[i];
            i++;
        }
        else{
            b[k] = arr[j];
            j++;
        }
        k++;
    }
    if(i>mid)
    {
        while(j<=ub){
            b[k]=arr[j];
            j++;
            k++;
        }
    }
    else
    {
        while(i<=mid){
            b[k]=arr[i];
            i++;
            k++;
        }
    }
    for(k=lb;k<=ub;k++){
        arr[k] = b[k];
    }
}

void mergeSort(int arr[], int lb, int ub){
    if(lb<ub){
        int mid=(lb+ub)/2;
        mergeSort(arr,lb,mid);
        mergeSort(arr,mid+1,ub);
        merge(arr,lb,mid,ub);
    }
}

void main(){
    int arr1[]={23,1,45,12,89,7};
    int arr2[]={12,657,34,1,89};
    int arr3[]={43,78,12,6};
    int arr4[]={67,31,986,213,12};
    int arr5[]={45,6,325,778,12,5};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2=sizeof(arr2)/sizeof(arr2[0]);
    int size4=sizeof(arr4)/sizeof(arr4[0]);
    int size3=sizeof(arr3)/sizeof(arr3[0]);
    int size5=sizeof(arr5)/sizeof(arr5[0]);

    printf("Original Array: \n");
    displayArray(arr1,size1);
    displayArray(arr2,size2);
    displayArray(arr3, size3);
    displayArray(arr4, size4);
    displayArray(arr5, size5);

    printf("Sorted Array: \n");
    bubbleSort(arr1, size1);
    displayArray(arr1,size1);
    selectionSort(arr2, size2);
    displayArray(arr2,size2);
    insertionSort(arr3, size3);
    displayArray(arr3,size3);
    quickSort(arr4,0, size4-1);
    displayArray(arr4, size4);
    mergeSort(arr5, 0 , size5-1);
    displayArray(arr5,size5);
 }