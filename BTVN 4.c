#include <stdio.h>

int sumArr(int a[], int size) {
    int sum = 0;
    int i;
    for (i = 0; i < size; i++) {
        sum+= a[i];
    }
    return sum;
}

int main() {
    int size,i, a[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);

    for ( i = 0; i < size; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Tong tat ca cac phan tu trong mang la: %d\n", sumArr(a, size));

    return 0;
}

