#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Dish {
    int id;
    char name[50];
    float price;
};


void printMenu(struct Dish menu[], int n) {
    printf("\n================= MENU MON AN =================\n");
    printf("%-5s | %-20s | %-10s\n", "ID", "Name", "Price");
    printf("-------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-5d | %-20s | %-10.2f\n", menu[i].id, menu[i].name, menu[i].price);
    }
    printf("===========================================\n");
}


void insertDish(struct Dish menu[], int *n) {
    if (*n >= 100) {
        printf("Menu da day!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri can chen (1 - %d): ", *n + 1);
    scanf("%d", &pos);
    getchar();
    if (pos < 1 || pos > *n + 1) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i >= pos; i--) {
        menu[i] = menu[i - 1];
    }

    printf("Nhap id: ");
    scanf("%d", &menu[pos - 1].id);
    getchar();
    printf("Nhap ten mon: ");
    fgets(menu[pos - 1].name, 50, stdin);
    menu[pos - 1].name[strcspn(menu[pos - 1].name, "\n")] = '\0';
    printf("Nhap gia: ");
    scanf("%f", &menu[pos - 1].price);

    (*n)++;
}


void editDish(struct Dish menu[], int n) {
    int pos;
    printf("Nhap vi tri can sua (1 - %d): ", n);
    scanf("%d", &pos);
    getchar();
    if (pos < 1 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap id moi: ");
    scanf("%d", &menu[pos - 1].id);
    getchar();
    printf("Nhap ten moi: ");
    fgets(menu[pos - 1].name, 50, stdin);
    menu[pos - 1].name[strcspn(menu[pos - 1].name, "\n")] = '\0';
    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos - 1].price);
}


void deleteDish(struct Dish menu[], int *n) {
    int pos;
    printf("Nhap vi tri can xoa (1 - %d): ", *n);
    scanf("%d", &pos);
    getchar();
    if (pos < 1 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos - 1; i < *n - 1; i++) {
        menu[i] = menu[i + 1];
    }
    (*n)--;
}


void sortMenu(struct Dish menu[], int n) {
    int choice;
    printf("\n1. Giam dan theo gia\n2. Tang dan theo gia\nChon: ");
    scanf("%d", &choice);
    getchar();
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int swap = 0;
            if (choice == 1 && menu[i].price < menu[j].price) swap = 1;
            if (choice == 2 && menu[i].price > menu[j].price) swap = 1;
            if (swap) {
                struct Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
    printMenu(menu, n);
}


void linearSearch(struct Dish menu[], int n) {
    char key[50];
    printf("Nhap ten mon can tim: ");
    getchar();
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = '\0';

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcasecmp(menu[i].name, key) == 0) {
            printf("\nTim thay:\n");
            printf("%-5s | %-20s | %-10s\n", "ID", "Name", "Price");
            printf("-------------------------------------------\n");
            printf("%-5d | %-20s | %-10.2f\n", menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay mon.\n");
}

int compareName(const void *a, const void *b) {
    struct Dish *da = (struct Dish*)a;
    struct Dish *db = (struct Dish*)b;
    return strcasecmp(da->name, db->name);
}


void binarySearch(struct Dish menu[], int n) {
    char key[50];
    printf("Nhap ten mon can tim: ");
    getchar();
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = '\0';

    struct Dish target;
    strcpy(target.name, key);

    struct Dish *res = (struct Dish*) bsearch(&target, menu, n, sizeof(struct Dish), compareName);
    if (res) {
        printf("\nTim thay:\n");
        printf("%-5s | %-20s | %-10s\n", "ID", "Name", "Price");
        printf("-------------------------------------------\n");
        printf("%-5d | %-20s | %-10.2f\n", res->id, res->name, res->price);
    } else {
        printf("Khong tim thay mon.\n");
    }
}

int main() {
    struct Dish menu[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. In menu\n");
        printf("2. Them mon\n");
        printf("3. Sua mon\n");
        printf("4. Xoa mon\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem\n");
        printf("7. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        getchar();

        switch(choice) {
            case 1:
                printMenu(menu, n);
                break;
            case 2:
                insertDish(menu, &n);
                break;
            case 3:
                editDish(menu, n);
                break;
            case 4:
                deleteDish(menu, &n);
                break;
            case 5:
                sortMenu(menu, n);
                break;
            case 6: {
                int searchChoice;
                printf("\n1. Tim tuyen tinh\n2. Tim nhi phan\nChon: ");
                scanf("%d", &searchChoice);
                if (searchChoice == 1)
                    linearSearch(menu, n);
                else if (searchChoice == 2) {
                    qsort(menu, n, sizeof(struct Dish), compareName);
                    binarySearch(menu, n);
                } else {
                    printf("Lua chon khong hop le!\n");
                }
                break;
            }
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 7);

    return 0;
}

