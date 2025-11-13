#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap ky tu bat ki: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    for (int i = 0; i < strlen(str); i++) {
        printf("%c ", str[i]);
    }
    return 0;
}
