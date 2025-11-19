#include <stdio.h>
#include <string.h>


struct Student {
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv;

    printf("===== NHAP THONG TIN SINH VIEN =====\n");

    printf("Nhap ten: ");
    fgets(sv.name, sizeof(sv.name), stdin);
    sv.name[strcspn(sv.name, "\n")] = '\0'; 

    printf("Nhap tuoi: ");
    scanf("%d", &sv.age);

    
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(sv.phoneNumber, sizeof(sv.phoneNumber), stdin);
    sv.phoneNumber[strcspn(sv.phoneNumber, "\n")] = '\0';

    printf("\n===== THONG TIN SINH VIEN VUA NHAP =====\n");
    printf("Ten: %s\n", sv.name);
    printf("Tuoi: %d\n", sv.age);
    printf("So dien thoai: %s\n", sv.phoneNumber);

    return 0;
}

