#include <stdio.h>

void sort(int a[], int size) {
	int i,j;
    for (i = 0; i < size - 1; i++) {
        for ( j = 0; j < size - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    int a[]= {3,5,75,34,6,10};
    int size= sizeof(a)/sizeof(int);
    int i;

    sort(a, size);

    printf("\nMang sau khi sap xep tang dan:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

