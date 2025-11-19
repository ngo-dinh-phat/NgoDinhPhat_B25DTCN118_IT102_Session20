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
    int position;

    printf("===== DANH SACH SINH VIEN HIEN TAI =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

    
    printf("\nNhap vi tri can chen sinh vien (0 -> %d): ", totalStudents);
    scanf("%d", &position);
    getchar(); 

    
    if (position < 0 || position > totalStudents) {
        printf("\n? Vi tri khong hop le!\n");
        return 1;
    }

    
    for (int i = totalStudents; i > position; i--) {
        sv[i] = sv[i - 1];
    }

    
    printf("\n===== NHAP THONG TIN SINH VIEN MOI =====\n");

    sv[position].id = position + 1; 

    printf("Nhap ten: ");
    fgets(sv[position].name, sizeof(sv[position].name), stdin);
    sv[position].name[strcspn(sv[position].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &sv[position].age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(sv[position].phoneNumber, sizeof(sv[position].phoneNumber), stdin);
    sv[position].phoneNumber[strcspn(sv[position].phoneNumber, "\n")] = '\0';

    totalStudents++; 

    
    for (int i = position + 1; i < totalStudents; i++) {
        sv[i].id = i + 1;
    }

    printf("\n? Da chen sinh vien thanh cong tai vi tri %d!\n", position);

    
    printf("\n===== DANH SACH SINH VIEN SAU KHI CHEN =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

    return 0;
}
	 

