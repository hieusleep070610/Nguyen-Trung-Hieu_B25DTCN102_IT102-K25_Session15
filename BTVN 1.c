#include <stdio.h>
#include <stdlib.h>

int hieu(int a, int b) {
    return a-b;
}

int tich(int a, int b) {
    return a * b;
}

int main() {
    int x = 3;
    int y = 8;
  
    printf("Hieu (chenh lech) cua hai so: %d\n", abs(hieu(x, y)));
    printf("Tich cua hai so: %d\n", tich(x, y));

    return 0;
}

