#include <stdio.h>
#include <string.h>

int main(){

	char str[50];
	fgets(str, sizeof(str), stdin);
	printf("Do dai cua chuoi ky tu vua nhap vao la: %d\n", strlen(str));
	printf("%s", str);
	
	return 0;

}

