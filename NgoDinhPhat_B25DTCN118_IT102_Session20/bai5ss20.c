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
    int searchId;
    int found = -1; 

    printf("===== DANH SACH SINH VIEN BAN DAU =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

   
    printf("\nNhap ID sinh vien can sua: ");
    scanf("%d", &searchId);
    getchar(); 

    
    for (int i = 0; i < totalStudents; i++) {
        if (sv[i].id == searchId) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\n? Khong tim thay sinh vien co ID = %d\n", searchId);
    } else {
        printf("\n? Tim thay sinh vien! Hay nhap thong tin moi (khong sua ID):\n");

        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);
        sv[found].name[strcspn(sv[found].name, "\n")] = '\0'; 

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
        getchar(); 

        printf("\n?? Da cap nhat thong tin sinh vien ID = %d\n", searchId);
    }

    
    printf("\n===== DANH SACH SINH VIEN SAU CHINH SUA =====\n");
    for (int i = 0; i < totalStudents; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               sv[i].id, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }

    return 0;
}
	 

