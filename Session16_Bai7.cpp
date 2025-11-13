#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "ABC@123# 2025!";
    int letters = 0, digits = 0, specials = 0;

    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            letters++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else if (str[i] != ' ') {
            specials++;
        }
    }

    printf("Chu cai: %d\n", letters);
    printf("Chu so: %d\n", digits);
    printf("Ky tu dac biet: %d\n", specials);

    return 0;
}
