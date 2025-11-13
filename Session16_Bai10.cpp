#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int freq[256] = {0};

    printf("Nhap mot ky tu: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; i < strlen(str); i++) {
        freq[(unsigned char)str[i]]++;
    }

    for (int i = 0; i < strlen(str); i++) {
        if (freq[(unsigned char)str[i]] > 0) {
            printf("%c: %d\n", str[i], freq[(unsigned char)str[i]]);
            freq[(unsigned char)str[i]] = 0;
        }
    }

    return 0;
}
