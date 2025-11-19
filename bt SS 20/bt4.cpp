#include <stdio.h>
#include <string.h>

struct Info_of_student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main (){
    struct Info_of_student List_Info_of_student[50];
    int n;

    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        List_Info_of_student[i].id = i + 1;

        getchar(); 

        printf("Nhap ten cua sinh vien thu %d: ", i + 1);
        fgets(List_Info_of_student[i].name, 50, stdin);
        List_Info_of_student[i].name[strcspn(List_Info_of_student[i].name, "\n")] = '\0';

        printf("Nhap tuoi cho sinh vien: ");
        scanf("%d", &List_Info_of_student[i].age);
        getchar(); 

        printf("Nhap so dien thoai sinh vien: ");
        fgets(List_Info_of_student[i].phoneNumber, 15, stdin);
        List_Info_of_student[i].phoneNumber[strcspn(List_Info_of_student[i].phoneNumber, "\n")] = '\0';
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < n; i++){
        printf("Sinh vien %d:\n", i + 1);
        printf("- ID: %d\n", List_Info_of_student[i].id);
        printf("- Ten: %s\n", List_Info_of_student[i].name);
        printf("- Tuoi: %d\n", List_Info_of_student[i].age);
        printf("- So dien thoai: %s\n\n", List_Info_of_student[i].phoneNumber);
    }

    return 0;
}
