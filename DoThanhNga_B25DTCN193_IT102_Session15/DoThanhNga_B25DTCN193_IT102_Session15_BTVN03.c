#include <stdio.h>

int reverse = 0; // Biến toàn cục để lưu trữ kết quả
int reverseNumber(int num) {
    if (num == 0) {
        return 0;
    } else {
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        reverseNumber(num / 10);
        return reverse;
    }
}

int main() {
    int n, reverse;
    printf("Nhập một số nguyên: ");
    scanf("%d", &n);
    reverse = reverseNumber(n);
    printf("Số đảo ngược là: %d\n", reverse);
    return 0;
}
