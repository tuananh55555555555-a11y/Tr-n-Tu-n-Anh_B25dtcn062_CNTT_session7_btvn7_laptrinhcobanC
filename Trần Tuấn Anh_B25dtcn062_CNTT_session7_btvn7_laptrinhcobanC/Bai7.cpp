#include <stdio.h>
int main() {
    int a, b, i, j, dem;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);
    for(i = a; i <= b; i++) {
        if(i < 2) continue;
        dem = 0;
        for(j = 2; j <= i/2; j++) {
            if(i % j == 0) {
                dem++;
                break;
            }
        }
        if(dem == 0)
            printf("%d ", i);
    }
}

