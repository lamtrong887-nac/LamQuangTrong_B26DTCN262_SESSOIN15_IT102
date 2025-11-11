#include <stdio.h>

int timKiemNhiPhan(int arr[], int size, int x) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2; 

        if (arr[mid] == x)
            return mid; 
        else if (arr[mid] < x)
            left = mid + 1;  
        else
            right = mid - 1; 
    }

    return -1; 
}

int main() {
    int n, arr[100], x;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu da duoc sap xep tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int ketQua = timKiemNhiPhan(arr, n, x);

    if (ketQua != -1)
        printf("Tim thay %d tai vi tri chi so %d (tinh tu 0)\n", x, ketQua);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}

