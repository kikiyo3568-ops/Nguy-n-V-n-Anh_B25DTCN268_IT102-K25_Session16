#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C";
    char n;
    int count = 0;
    printf("Nhap mot ky tu: ");
    scanf("%c", &n);
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == n) {
            count++;
        }
    }
    printf("So lan xuat hien cua '%c' trong chuoi: %d\n", n, count);
    return 0;
}
