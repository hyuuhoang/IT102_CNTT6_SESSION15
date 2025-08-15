#include <stdio.h>
#include <string.h>
void reverseString(char str[]) {
    int length = strlen(str);
    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }
}
int main() {
    char str[100];
    printf("Nhap mot chuoi: ");
    fgets(str, sizeof(str), stdin);

    reverseString(str);
    printf("Chuoi sau khi dao nguoc: %s\n", str);

    return 0;
}