#include <stdio.h>

int main() {
    int a, b;
    int ucln; 
    int i;    
    int min; 
    printf("Nhap vao so nguyen duong thu nhat (a): ");
    scanf("%d", &a);
    printf("Nhap vao so nguyen duong thu hai (b): ");
    scanf("%d", &b);
    if (a < b) {
        min = a;
    } else {
        min = b;
    }
    for (i = min; i >= 1; i--) {
        if (a % i == 0 && b % i == 0) {
            ucln = i;
            break; 
        }
    }
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, ucln);

    return 0;
}
