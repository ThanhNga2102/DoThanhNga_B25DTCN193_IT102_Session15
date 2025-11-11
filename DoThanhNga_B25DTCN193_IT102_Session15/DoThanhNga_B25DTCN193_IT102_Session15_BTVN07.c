#include <stdio.h>

int binarySearch(int arr[], int size, int n) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == n)
            return mid;
        if (arr[mid] < n)
            left = mid + 1;
        else
            right = mid - 1;
    }
    
    return -1;
}

int main() {
    int arr[] = {1,3,5,6,8,10};
    int size = sizeof(arr) / sizeof(arr[0]);
    int n = 8;
    int findNumber=binarySearch(arr, size, n);
    if (binarySearch(arr,size,n) != -1)
        printf("Tim thay %d tai vi tri %d\n",n,findNumber);
    else
        printf("Khong tim thay %d trong mang\n",n);
    return 0;
}
