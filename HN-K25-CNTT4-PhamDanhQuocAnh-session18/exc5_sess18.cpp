#include <stdio.h>

void capNhatPhanTu(int arr[], int viTri, int giaTriMoi) {
    arr[viTri] = giaTriMoi;
}

void inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(a, n);

    // Cap nhat phan tu tai vi tri 2 (index bat dau tu 0) thanh 10
    capNhatPhanTu(a, 2, 10);

    printf("Mang sau khi cap nhat: ");
    inMang(a, n);

    return 0;
}

