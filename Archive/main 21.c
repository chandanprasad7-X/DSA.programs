#include <stdio.h>

void quickSort(int arr[], int low, int high) {
    if (low >= high) return ;

    int pivot = arr[low];
    int l = low + 1, r = high;

    while (l <= r) {
        while (l <= r && arr[l] <= pivot) {
            l++;
        }
        while (l <= r && arr[r] >= pivot) {
            r--;
        }
        if (l < r) { 
            int temp = arr[l];
            arr[l] = arr[r];
            arr[r] = temp;
        }
    }

    int temp = arr[low];
    arr[low] = arr[r];
    arr[r] = temp;

    quickSort(arr, low, r - 1);
    quickSort(arr, r + 1, high);
}

int main() {
    int arr[] = {5, 2, 9, 1,7, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    quickSort(arr, 0, n - 1);

    for (int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
