#include<stdio.h>

int resultDifference(int a, int b){
    return a - b;
}

int resultProduct(int a, int b){
    return a * b;
}

int main(){
    int x = 90, y = 30;
    printf("Hieu cua hai so la: %d\n", resultDifference(x, y));
    printf("Tich cua hai so la: %d\n", resultProduct(x, y));
    return 0;
}
