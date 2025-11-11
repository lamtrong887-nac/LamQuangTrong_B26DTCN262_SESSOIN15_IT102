#include <stdio.h>

int tinhTongMang(int arr[], int size) {
    int tong = 0;
    for (int i = 0; i < size; i++) {
        tong += arr[i];
    }
    return tong;
}

int main() {
    int n, arr[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Tong tat ca cac phan tu trong mang la: %d\n", tinhTongMang(arr, n));

    return 0;
}

