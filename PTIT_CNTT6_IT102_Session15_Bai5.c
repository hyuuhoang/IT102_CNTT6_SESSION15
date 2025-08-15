#include <stdio.h>

int findMostFrequent(int arr[], int size) {
    int count[100] = {0};
    int maxCount = 0;
    int frequentElement = arr[0];

    for (int i = 0; i < size; i++) {
        count[arr[i]]++;
        if (count[arr[i]] > maxCount) {
            maxCount = count[arr[i]];
            frequentElement = arr[i];
        }
    }
    printf("So lan xuat hien: %d\n", maxCount);
    return frequentElement;
}
int main() {
    int size;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);

    int arr[size];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int mostFrequent = findMostFrequent(arr, size);
    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFrequent);

    return 0;
}