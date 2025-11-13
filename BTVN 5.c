#include <stdio.h>

void appear(int a[], int size, int *value, int *times) {
    int maxCount = 0;
    int i,j;

    for ( i = 0; i < size; i++) {
        int count = 1;
        for ( j = i + 1; j < size; j++) {
            if (a[i] == a[j])
                count++;
        }
        if (count > maxCount) {
            maxCount = count;
            *value = a[i];
        }
    }

    *times = maxCount;
}

int main() {
    int a[]={34,4,6,4,4,6,7};
    
	int size = sizeof(a)/sizeof(int);
	int value, times;
    int i;


    appear(a, size, &value, &times);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", value);
    printf("So lan xuat hien: %d\n", times);

    return 0;
}

