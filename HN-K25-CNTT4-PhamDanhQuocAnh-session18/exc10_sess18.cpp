#include <stdio.h>

void xoaPhanTu(int arr[], int *n, int viTri) {
    if (viTri < 0 || viTri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    // Dich cac phan tu tu viTri + 1 sang trai de xoa
    for (int i = viTri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--; // Giam kich thuoc mang
}

void inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int a[100] = {1, 2, 3, 4, 5};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(a, n);

    // Xoa phan tu tai vi tri 2 (index bat dau tu 0)
    xoaPhanTu(a, &n, 2);

    printf("Mang sau khi xoa: ");
    inMang(a, n);

    return 0;
}

