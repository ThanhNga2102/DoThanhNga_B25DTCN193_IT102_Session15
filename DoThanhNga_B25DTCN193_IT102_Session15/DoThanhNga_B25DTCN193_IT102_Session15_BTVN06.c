#include <stdio.h>

void bubbleSortIncrease(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Mang sau khi sap xep tang dan:\n");
    for(int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
}
int main() {
    int arr[] = {3,7,2,8,6,10,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    bubbleSortIncrease(arr, n);
    return 0;
}

