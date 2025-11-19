#include <stdio.h>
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
        printf("Nhap so luong sinh vien (1 - 50): ");
        scanf("%d", &n);
        getchar();  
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

    
    if (n >= 50) {
        printf("Khong the them sinh vien, mang da day!\n");
    } else {
        printf("\n--- Nhap thong tin sinh vien moi ---\n");

        printf("Nhap id sv: ");
        scanf("%d", &sv[n].id);
        getchar();

        printf("Nhap ten sv: ");
        fgets(sv[n].name, 50, stdin);
        sv[n].name[strcspn(sv[n].name, "\n")] = '\0';

        printf("Nhap tuoi sv: ");
        scanf("%d", &sv[n].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(sv[n].phonenumber, 15, stdin);
        sv[n].phonenumber[strcspn(sv[n].phonenumber, "\n")] = '\0';

        n++; 
    }

    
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

