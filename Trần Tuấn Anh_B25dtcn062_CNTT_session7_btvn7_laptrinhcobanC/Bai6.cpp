#include <stdio.h>
int main() {
    int n, reverse = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    while(n != 0) {
        reverse = reverse * 10 + n % 10;
        n = n / 10;
    }

    printf("So dao nguoc la: %d", reverse);
}

