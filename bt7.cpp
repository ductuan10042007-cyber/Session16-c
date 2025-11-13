#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    int letterCount = 0, numberCount = 0, specialCount = 0;
    int i;

    for (i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            letterCount++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            numberCount++;
        } else if (str[i] != ' ') {
            specialCount++;
        }
    }

    printf("So ky tu la chu cai: %d\n", letterCount);
    printf("So ky tu la chu so: %d\n", numberCount);
    printf("So ky tu dac biet: %d\n", specialCount);

    return 0;
}
