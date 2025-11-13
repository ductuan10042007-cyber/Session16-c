#include <stdio.h>
#include <string.h>

int main() {
	char chuoi[] = "Vuoccho";
	int i;
	for (i = 0; i < strlen(chuoi); i++){
		printf("%c ", chuoi[i]);
	}
	return 0;
}

