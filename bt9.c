#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';
    char ky_tu;
    int i, j;
    printf("Nhap mot ky tu can xoa: ");
    scanf(" %c", &ky_tu);

    int len = strlen(str);
    for (i = 0, j = 0; i < len; i++) {
        if (str[i] != ky_tu) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa: %s\n", str);

    return 0;
}

