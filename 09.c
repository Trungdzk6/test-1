#include <stdio.h>

int main() {
    int luaChon;
    int a, b, c;
    int daNhapSo = 0; 
    do {
        printf("\n--- MENU CHUONG TRINH ---\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("---------------------------\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);
        switch (luaChon) {
            case 1:
                printf("Moi ban nhap 3 so nguyen:\n");
                printf(" - Nhap so thu nhat (a): ");
                scanf("%d", &a);
                printf(" - Nhap so thu hai (b): ");
                scanf("%d", &b);
                printf(" - Nhap so thu ba (c): ");
                scanf("%d", &c);
                printf("Da nhap 3 so: a=%d, b=%d, c=%d\n", a, b, c);
                daNhapSo = 1; 
                break;
            case 2: 
                if (daNhapSo == 0) {
                    printf("Loi! Vui long nhap 3 so truoc! (Chon 1)\n");
                } else {
                    int tong = a + b + c;
                    printf("Tong 3 so: %d + %d + %d = %d\n", a, b, c, tong);
                }
                break;
            case 3: 
                if (daNhapSo == 0) {
                    printf("Loi! Vui long nhap 3 so truoc! (Chon 1)\n");
                } else {
                    double tbc = ((double)a + b + c) / 3.0; 
                    printf("Trung binh cong: (%d + %d + %d) / 3 = %.2lf\n", a, b, c, tbc);
                }
                break;
            case 4: 
                if (daNhapSo == 0) {
                    printf("Loi! Vui long nhap 3 so truoc! (Chon 1)\n");
                } else {
                    int min = a; 
                    if (b < min) {
                        min = b;
                    }
                    if (c < min) {
                        min = c;
                    }
                    printf("So nho nhat trong %d, %d, %d la: %d\n", a, b, c, min);
                }
                break;
            case 5: 
                if (daNhapSo == 0) {
                    printf("Loi! Vui long nhap 3 so truoc! (Chon 1)\n");
                } else {
                    int max = a; 
                    if (b > max) {
                        max = b;
                    }
                    if (c > max) {
                        max = c;
                    }
                    printf("So lon nhat trong %d, %d, %d la: %d\n", a, b, c, max);
                }
                break;
            case 6:
                printf("Tam biet! Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon tu 1 den 6.\n");
                break;
        }
    } while (luaChon != 6); 
    return 0;
}
