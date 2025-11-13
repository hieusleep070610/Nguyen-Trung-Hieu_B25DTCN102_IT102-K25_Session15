#include <stdio.h>

int findBinary(int a[], int size, int x) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int a[] = {1, 3, 6, 7, 10, 11, 13};
    int size = sizeof(a)/sizeof(int);
    int x;

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int result = findBinary(a, size, x);

    if (result != -1)
        printf("Tim thay %d tai chi so %d.\n", x, result);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}

