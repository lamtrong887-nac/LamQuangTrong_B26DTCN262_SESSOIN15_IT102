#include <stdio.h>
#include <string.h>

void daoNguocChuoi(char str[]) {
    int i, j;
    char temp;
    int length = strlen(str);

    for (i = 0, j = length - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main() {
    char chuoi[100];

    printf("Nhap chuoi: ");
    fgets(chuoi, sizeof(chuoi), stdin);

    chuoi[strcspn(chuoi, "\n")] = '\0';

    daoNguocChuoi(chuoi);

    printf("Chuoi sau khi dao nguoc: %s\n", chuoi);

    return 0;
}

