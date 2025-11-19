#include <stdio.h>
#include <string.h>


struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B",   19, "0987654321"},
        {3, "Le Van C",     21, "0345678912"},
        {4, "Pham Thi D",   22, "0567891234"},
        {5, "Do Van E",     20, "0789123456"}
    };

    int totalStudents = 5;  

    printf("===== DANH SACH SINH VIEN HIEN TAI =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

    
    printf("\n===== THEM SINH VIEN MOI =====\n");
    if (totalStudents < 50) {
        int index = totalStudents;  
        sv[index].id = index + 1;   

        printf("Nhap ten: ");
        fgets(sv[index].name, sizeof(sv[index].name), stdin);
        sv[index].name[strcspn(sv[index].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &sv[index].age);
        getchar(); 

        printf("Nhap so dien thoai: ");
        fgets(sv[index].phoneNumber, sizeof(sv[index].phoneNumber), stdin);
        sv[index].phoneNumber[strcspn(sv[index].phoneNumber, "\n")] = '\0';

        totalStudents++; 
        printf("\n? Da them sinh vien thanh cong!\n");
    } else {
        printf("\n? Mang da day, khong the them!\n");
    }

    
    printf("\n===== DANH SACH SINH VIEN SAU KHI THEM MOI =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

    return 0;
}

