#include <stdio.h>

int main() {
    int luaChon;
    double a, b; 
    printf("Nhap vao so thu nhat (a): ");
    scanf("%lf", &a);
    printf("Nhap vao so thu hai (b): ");
    scanf("%lf", &b);
    do {
        printf("\n--- MENU CAC CHUC NANG ---\n");
        printf("Ban dang lam viec voi a = %.2lf va b = %.2lf\n", a, b);
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so (a - b)\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so (a / b)\n");
        printf("5. Thoat\n");
        printf("-------------------------------\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);
        switch (luaChon) {
            case 1:
                printf("Ket qua: %.2lf + %.2lf = %.2lf\n", a, b, a + b);
                break;
            case 2:
                printf("Ket qua: %.2lf - %.2lf = %.2lf\n", a, b, a - b);
                break;
            case 3:
                printf("Ket qua: %.2lf * %.2lf = %.2lf\n", a, b, a * b);
                break;
            case 4:
                if (b == 0) {
                    printf("Loi! Khong the chia cho 0.\n");
                } else {
                    printf("Ket qua: %.2lf / %.2lf = %.2lf\n", a, b, a / b);
                }
                break;
            case 5:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon tu 1 den 5.\n");
                break;
        }
    } while (luaChon != 5);

    return 0;
}
