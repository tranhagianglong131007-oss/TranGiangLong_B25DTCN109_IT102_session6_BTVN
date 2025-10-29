#include <stdio.h>

int main() {
    int a = 0, b = 0, c = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap 3 so nguyen\n");
        printf("2. Tinh tong 3 so nguyen\n");
        printf("3. Tinh trung binh cong 3 so\n");
        printf("4. In ra so nho nhat trong 3 so\n");
        printf("5. In ra so lon nhat trong 3 so\n");
        printf("6. Thoat chuong trinh\n");
        printf("Moi nhap vao lua chon cua ban: ");
        scanf("%d", &choice);

        if (choice != 1 && (a == 0 && b == 0 && c == 0)) {
            printf("Vui long nhap 3 so nguyen truoc!\n");
            continue;
        }

        switch (choice) {
            case 1:
                printf("Nhap 3 so nguyen a, b, c: ");
                scanf("%d %d %d", &a, &b, &c);
                printf("Da nhap thanh cong!\n");
                break;

            case 2:
                printf("Tong 3 so nguyen la: %d\n", a + b + c);
                break;

            case 3: {
                float avg = (a + b + c) / 3.0;
                printf("Trung binh cong = %.2f\n", avg);
                break;
            }

            case 4: {
                int min = a;
                if (b < min) min = b;
                if (c < min) min = c;
                printf("So nho nhat = %d\n", min);
                break;
            }

            case 5: {
                int max = a;
                if (b > max) max = b;
                if (c > max) max = c;
                printf("So lon nhat = %d\n", max);
                break;
            }

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }

    } while (choice != 6);

    return 0;
}

