#include <stdio.h>

void sortArray(int arr[], int size) {
    int i, j, min, pos, temp;
    for (i = 0; i < size; i++) {
        min = arr[i];
        pos = i;
        for (j = i + 1; j < size; j++) {
            if (min > arr[j]) {
                min = arr[j];
                pos = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[pos];
        arr[pos] = temp;
    }
}

void reverseArray(int array[], int sr, int er) {
    while (sr < er) {
        int temp = array[sr];
        array[sr] = array[er];
        array[er] = temp;
        sr++;
        er--;
    }
}

int main() {
    int i, n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[50];
    printf("Enter the elements of the array: \n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nElements of the array before sorting: \n");
    for (i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }

    sortArray(arr, n);

    printf("\nElements of the array after sorting: \n");
    for (i = 0; i < n; i++) {
        printf("%d\n", arr[i]);
    }

    int sr = 2, er = 7; // Indices of portion to reverse
    if (er < n) {
        reverseArray(arr, sr, er);
        printf("\nElements of the array after reversing a portion: \n");
        for (i = 0; i < n; i++) {
            printf("%d\n", arr[i]);
        }
    } else {
        printf("\nInvalid indices for reversing.\n");
    }

    return 0;
}
