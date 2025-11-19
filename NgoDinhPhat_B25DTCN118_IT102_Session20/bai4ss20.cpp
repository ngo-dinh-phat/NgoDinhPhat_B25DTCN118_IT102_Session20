#include <stdio.h>
#include <string.h>


struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50];  
    int totalStudents = 5;  

    printf("===== NHAP THONG TIN 5 SINH VIEN =====\n");

    for (int i = 0; i < totalStudents; i++) {
        sv[i].id = i + 1;  

        printf("\n--- Sinh vien thu %d ---\n", i + 1);

        printf("Nhap ten: ");
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';  

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);
        getchar(); 

        printf("Nhap so dien thoai: ");
        fgets(sv[i].phoneNumber, sizeof(sv[i].phoneNumber), stdin);
        sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
    }

    printf("\n===== DANH SACH SINH VIEN VUA NHAP =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("\n--- Sinh vien thu %d ---\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

