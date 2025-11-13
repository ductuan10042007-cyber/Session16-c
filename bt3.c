#include <stdio.h>
#include <string.h>


void reverseString(char *str) {
    if (str == NULL) return; 

    int left = 0;
    int right = strlen(str) - 1;
    char temp;

    while (left < right) {

        temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char str[256]; 
    printf("Nhap chuoi: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Loi khi doc chuoi.\n");
        return 1;
    }

    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    reverseString(str);

    printf("Chuoi dao nguoc: %s\n", str);

    return 0;
}

