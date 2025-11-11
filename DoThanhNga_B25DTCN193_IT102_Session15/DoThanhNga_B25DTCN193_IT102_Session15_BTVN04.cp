#include <stdio.h>
void arrSum(int arr[], int size) {
    int sum = 0;
    for(int i=0;i<size;i++){
        sum += arr[i];
    }
    printf("Tong cac phan tu trong mang la:%d",sum);
}
int main(){
    int sum;
    int arr[]={9,3,2,5,8};
    int size=sizeof(arr)/sizeof(int);
    arrSum(arr,size);
    return 0;
}