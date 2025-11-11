#include <stdio.h>

void timPhanTuXuatHienNhieuNhat(int arr[], int size, int *phanTu, int *soLan) {
    int maxCount = 0;

    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            *phanTu = arr[i];
        }
    }

    *soLan = maxCount;
}

int main() {
    int n, arr[100];
    int phanTuNhieuNhat, soLanXuatHien;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    timPhanTuXuatHienNhieuNhat(arr, n, &phanTuNhieuNhat, &soLanXuatHien);

    printf("\nPhan tu xuat hien nhieu nhat la: %d\n", phanTuNhieuNhat);
    printf("So lan xuat hien: %d\n", soLanXuatHien);

    return 0;
}

