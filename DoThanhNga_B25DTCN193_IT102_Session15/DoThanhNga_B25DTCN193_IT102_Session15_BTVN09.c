#include <stdio.h>

void findLeastFrequent(int arr[], int size, int *leastElement, int *minCount) {
    int visited[size]; 
    for(int i = 0; i < size; i++) visited[i] = 0;
    *minCount = size + 1;
    *leastElement = arr[0];
    for(int i = 0; i < size; i++) {
        if(visited[i]) continue;
        int count = 1;
        for(int j = i + 1; j < size; j++) {
            if(arr[i] == arr[j]) {
                count++;
                visited[j] = 1; 
            }
        }
        if(count < *minCount) {
            *minCount = count;
            *leastElement = arr[i];
        }
    }
}

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int size = sizeof(arr)/sizeof(arr[0]);
    int leastElement, minCount;
    findLeastFrequent(arr, size, &leastElement, &minCount);
    printf("Mang: ");
    for(int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if(i != size - 1) printf(", ");
    }
    printf("\n");
    printf("Phan tu it xuat hien nhat:%d, so lan xuat hien:%d\n", leastElement, minCount);
    return 0;
}

