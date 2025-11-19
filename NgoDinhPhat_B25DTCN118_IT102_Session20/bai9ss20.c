#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>


struct Dish {
    int id;
    char name[50];
    float price;
};


void printDish(struct Dish d) {
    printf("ID: %d | Name: %s | Price: %.2f\n", d.id, d.name, d.price);
}


int linearSearch(struct Dish menu[], int n, char name[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(menu[i].name, name) == 0) {
            return i;
        }
    }
    return -1;
}


int binarySearch(struct Dish menu[], int n, char name[]) {
    int left = 0, right = n - 1, mid;
    while (left <= right) {
        mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, name);
        if (cmp == 0) return mid;
        if (cmp > 0) right = mid - 1;
        else left = mid + 1;
    }
    return -1;
}


void sortAscending(struct Dish menu[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (menu[i].price > menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
}


void sortDescending(struct Dish menu[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (menu[i].price < menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
}

int main() {
    struct Dish menu[100] = {
        {1, "Com tam", 45000},
        {2, "Pho bo", 40000},
        {3, "Bun cha", 35000},
        {4, "Mi Quang", 50000},
        {5, "Banh mi", 20000}
    };

    int n = 5;  
    int choice, pos;
    char searchName[50];

    do {
        printf("\n===== MENU QUAN AN =====\n");
        printf("1. In danh sach mon an\n");
        printf("2. Them mon vao vi tri chi dinh\n");
        printf("3. Sua mon tai vi tri chi dinh\n");
        printf("4. Xoa mon tai vi tri chi dinh\n");
        printf("5. Sap xep mon an theo gia\n");
        printf("6. Tim kiem theo ten mon\n");
        printf("7. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                printf("\n--- DANH SACH MON AN ---\n");
                for (int i = 0; i < n; i++) {
                    printf("%d. ", i + 1);
                    printDish(menu[i]);
                }
                break;

            case 2:
                printf("Nhap vi tri can chen (0 - %d): ", n);
                scanf("%d", &pos);
                getchar();
                if (pos < 0 || pos > n) {
                    printf("? Vi tri khong hop le!\n");
                    break;
                }
                for (int i = n; i > pos; i--) {
                    menu[i] = menu[i - 1];
                }
                menu[pos].id = n + 1;
                printf("Nhap ten mon: ");
                fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
                menu[pos].name[strcspn(menu[pos].name, "\n")] = '\0';
                printf("Nhap gia: ");
                scanf("%f", &menu[pos].price);
                n++;
                printf("? Da them thanh cong!\n");
                break;

            case 3:
                printf("Nhap vi tri can sua (0 - %d): ", n - 1);
                scanf("%d", &pos);
                getchar();
                if (pos < 0 || pos >= n) {
                    printf("? Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap ten moi: ");
                fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
                menu[pos].name[strcspn(menu[pos].name, "\n")] = '\0';
                printf("Nhap gia moi: ");
                scanf("%f", &menu[pos].price);
                printf("? Da cap nhat thanh cong!\n");
                break;

            case 4:
                printf("Nhap vi tri can xoa (0 - %d): ", n - 1);
                scanf("%d", &pos);
                getchar();
                if (pos < 0 || pos >= n) {
                    printf("? Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < n - 1; i++) {
                    menu[i] = menu[i + 1];
                }
                n--;
                printf("? Da xoa thanh cong!\n");
                break;

            case 5:
                printf("\n--- SAP XEP MON AN ---\n");
                printf("a. Giam dan theo price\n");
                printf("b. Tang dan theo price\n");
                char sortChoice;
                printf("Chon a/b: ");
                scanf(" %c", &sortChoice);
                if (sortChoice == 'a') sortDescending(menu, n);
                else if (sortChoice == 'b') sortAscending(menu, n);
                else printf("? Lua chon khong hop le!\n");
                break;

            case 6:
                printf("\n--- TIM KIEM MON AN ---\n");
                printf("Nhap ten mon: ");
                fgets(searchName, sizeof(searchName), stdin);
                searchName[strcspn(searchName, "\n")] = '\0';
                printf("a. Tuyen tinh\nb. Nhi phan\nChon a/b: ");
                char searchType;
                scanf(" %c", &searchType);
                getchar();
                if (searchType == 'a') {
                    pos = linearSearch(menu, n, searchName);
                }
                else if (searchType == 'b') {
                    
                    sortAscending(menu, n);
                    pos = binarySearch(menu, n, searchName);
                }
                else {
                    printf("? Lua chon khong hop le!\n");
                    break;
                }
                if (pos == -1) printf("? Khong tim thay!\n");
                else {
                    printf("? Tim thay tai vi tri %d:\n", pos);
                    printDish(menu[pos]);
                }
                break;

            case 7:
                printf("?? Thoat chuong trinh...\n");
                break;

            default:
                printf("? Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    return 0;
}

