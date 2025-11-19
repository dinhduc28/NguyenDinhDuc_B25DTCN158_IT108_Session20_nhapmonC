#include <stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>
struct student {
    int id;
    char name[50];
    int age;
    char phonenumber[15];
};
int main (){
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
        printf("Khong the chen sinh vien, mang da day!\n");
    } else {
        int pos;
        printf("\nNhap vi tri can chen (1 - %d): ", n + 1);
        scanf("%d", &pos);
        getchar();

        if (pos < 1 || pos > n + 1) {
            printf("Vi tri khong hop le!\n");
            return 0;
        }
        for (int i = n; i >= pos; i--) {
            sv[i] = sv[i - 1];
        }
        printf("\n--- Nhap thong tin sinh vien moi ---\n");

        printf("Nhap id sv: ");
        scanf("%d", &sv[pos - 1].id);
        getchar();

        printf("Nhap ten sv: ");
        fgets(sv[pos - 1].name, 50, stdin);
        sv[pos - 1].name[strcspn(sv[pos - 1].name, "\n")] = '\0';

        printf("Nhap tuoi sv: ");
        scanf("%d", &sv[pos - 1].age);
        getchar();

        printf("Nhap so dien thoai: ");
        fgets(sv[pos - 1].phonenumber, 20, stdin);
        sv[pos - 1].phonenumber[strcspn(sv[pos - 1].phonenumber, "\n")] = '\0';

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

        

}

