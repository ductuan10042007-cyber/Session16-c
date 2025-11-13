#include<stdio.h>

int main(){
	char str[100];
	printf("nhap chuoi:");
	fgets(str, sizeof(str), stdin);
	int length = strlen(str);
	printf("do dai chuoi la: %d\n", length);
	return 0;
}
