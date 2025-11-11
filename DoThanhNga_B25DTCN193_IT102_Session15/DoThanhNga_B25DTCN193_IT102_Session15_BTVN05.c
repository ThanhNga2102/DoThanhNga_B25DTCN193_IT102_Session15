#include <stdio.h>

int findMostFrequent(int arr[], int size) {
    int value = arr[0];
    int count = 0;

    for(int i = 0; i < size; i++) {
        int tmpCount = 1;
        for(int j = i + 1; j < size; j++) {
            if(arr[i] == arr[j])
                tmpCount++;
        }
        if(tmpCount > count) {
            count = tmpCount;
            value = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat:%d\n", value);
    printf("So lan xuat hien: %d\n", count);
    return value;
}
int main() {
    int arr[] = {6,8,2,7,8,5,6,7,9,10,3,8,12};
    int size = sizeof(arr)/sizeof(arr[0]);
    findMostFrequent(arr, size);
    return 0;
}