#include <stdio.h>

int flip(int n) {
    int flipnum= 0;
    while (n != 0) {
        flipnum= flipnum * 10 + n % 10;
        n /= 10;
    }
    return flipnum ;
}

int main() {
    int x= 234;
    printf("So dao nguoc cua %d la: %d\n", x, flip(x));
    return 0;
}

