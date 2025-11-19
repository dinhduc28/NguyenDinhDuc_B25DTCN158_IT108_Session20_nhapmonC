#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

struct student {
    int id;
    char name[50];
    int age;
    char phonenumber[15];
};

int main() {
    struct student sv[50];
    int n;

    do {
        printf("nhap so luong sinh vien (1 - 50): ");
        scanf("%d", &n);
        getchar();  // xóa Enter
    } while (n < 1 || n > 50);

    for (int i = 0; i < n; i++) {
        printf("\n--- Nhap thong tin sinh vien thu %d ---\n", i + 1);

        printf("Nhap id sv: ");
        scanf("%d", &sv[i].id);
        getchar();

        printf("Nhap ten sv: ");
        fgets(sv[i].name, 50, stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("Nhap tuoi sv: ");
        scanf("%d", &sv[i].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(sv[i].phonenumber, 15, stdin);
        sv[i].phonenumber[strcspn(sv[i].phonenumber, "\n")] = '\0';
    }

    int searchid, index = -1;

    printf("\nNhap id sinh vien can sua: ");
    scanf("%d", &searchid);
    getchar();

    for (int i = 0; i < n; i++) {
        if (sv[i].id == searchid) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("\n>>> Khong tim thay sinh vien co id = %d\n", searchid);
    } else {
        printf("\n>>> Tim thay sinh vien. Tien hanh sua thong tin.\n");

        printf("Nhap ten moi: ");
        fgets(sv[index].name, 50, stdin);
        sv[index].name[strcspn(sv[index].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[index].age);
    }

    // In d?ng b?ng sau khi s?a
    printf("\n================= DANH SACH SINH VIEN =================\n");
    printf("%-5s | %-20s | %-5s | %-15s\n", "ID", "Name", "Age", "Phone");
    printf("--------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-5d | %-20s | %-5d | %-15s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phonenumber);
    }

    printf("========================================================\n");

    return 0;
}

