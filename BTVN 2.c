#include <stdio.h>

int sumDigit(int n) {
    int sum = 0;
    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int x = 3485;
    printf("Tong cac chu so cua %d la: %d\n", x, sumDigit(x));
    return 0;
}

