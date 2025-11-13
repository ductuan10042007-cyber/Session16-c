#include <stdio.h>

int main() {
    char str[] = "hello world";
    int i, count = 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' && str[i + 1] != '\0') {
            count++;
        }
    }

    printf("So tu trong chuoi la: %d\n", count + 1);

    return 0;
}
