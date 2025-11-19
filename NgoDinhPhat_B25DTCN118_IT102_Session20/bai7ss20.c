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
    int deleteId, found = -1;

    printf("===== DANH SACH SINH VIEN HIEN TAI =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

    
    printf("\nNhap ID sinh vien can xoa: ");
    scanf("%d", &deleteId);

    
    for (int i = 0; i < totalStudents; i++) {
        if (sv[i].id == deleteId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\n? Khong tim thay sinh vien co ID = %d\n", deleteId);
    } else {
        
        for (int i = found; i < totalStudents - 1; i++) {
            sv[i] = sv[i + 1];
        }
        totalStudents--;  
        printf("\n? Da xoa sinh vien co ID = %d thanh cong!\n", deleteId);
    }

    
    printf("\n===== DANH SACH SINH VIEN SAU KHI XOA =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

    return 0;
}


