#include <stdio.h>

int main() {
    int a, b;
    int max, min;
    int bcnn;
    printf("Nhap vao so nguyen duong thu nhat (a): ");
    scanf("%d", &a);
    printf("Nhap vao so nguyen duong thu hai (b): ");
    scanf("%d", &b);
    if (a > b) {
        max = a;
        min = b;
    } else {
        max = b;
        min = a;
    }
    bcnn = max;
    while (bcnn % min != 0) {
        bcnn = bcnn + max;
    }
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}
