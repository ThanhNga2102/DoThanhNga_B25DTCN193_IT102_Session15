#include <stdio.h>

int sumDigits(int n) {
    int sum = 0;
    if (n < 0) n = -n;

    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int number;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);

    printf("Tong cac chu so la: %d\n", sumDigits(number));
    return 0;
}
