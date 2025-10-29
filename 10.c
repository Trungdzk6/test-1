#include <stdio.h>

void inChuSo(int n) {
    
    if (n < 10) {
        printf("%d ", n);
        return;
    }
    inChuSo(n / 10);
    printf("%d ", n % 10);
}
int main() {
    int n;
    printf("Nhap vao mot so nguyen bat ky: ");
    scanf("%d", &n);
    printf("Cac chu so tu trai sang phai la: ");
    if (n < 0) {
        printf("- "); 
        n = -n;       
    }
    inChuSo(n);
    printf("\n"); 
    return 0;
}
