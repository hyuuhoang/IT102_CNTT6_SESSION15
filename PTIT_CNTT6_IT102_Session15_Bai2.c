#include <stdio.h>

int calculateSumToN(int number) {
    int total = 0;
    for (int i = 1; i <= number; i++) {
        total += i;
    }
    return total;
}

int main() {
    int number;
    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &number);

    printf("Tong cac so tu 1 den %d la: %d\n", number, calculateSumToN(number));

    return 0;
}