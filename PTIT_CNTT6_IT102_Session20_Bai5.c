#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[50];
};

int main() {
    struct Student students[5] = {
        {"Nguyen Van A", 20, "01234"},
        {"Tran Thi B", 21, "12345"},
        {"Nguyen Huy Hoang", 22, "23456"},
        {"Tran Kim Tien", 23, "23456"},
        {"Tran Tong Huy", 23, "23456"}
    };

    int studentId;
    printf("Nhap ID (1-5) de sua thong tin sinh vien: ");
    scanf("%d", &studentId);

    if (studentId >= 1 && studentId <= 5) {
        while (getchar() != '\n');

        printf("Nhap ten moi cho sinh vien %d: ", studentId);
        fgets(students[studentId - 1].name, 50, stdin);
        students[studentId - 1].name[strcspn(students[studentId - 1].name, "\n")] = 0;

        printf("Nhap tuoi moi cho sinh vien %d: ", studentId);
        scanf("%d", &students[studentId - 1].age);

        while (getchar() != '\n');

        printf("Nhap so dien thoai moi cho sinh vien %d: ", studentId);
        fgets(students[studentId - 1].phoneNumber, 50, stdin);
        students[studentId - 1].phoneNumber[strcspn(students[studentId - 1].phoneNumber, "\n")] = 0;

        printf("Da cap nhat thong tin sinh vien %d thanh cong!\n", studentId);
    } else {
        printf("ID khong hop le! Vui long nhap ID tu 1 den 5.\n");
    }

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d  Ho Ten: %s   Tuoi: %d   So dien thoai: %s\n",
               i + 1, students[i].name, students[i].age, students[i].phoneNumber);
    }

    return 0;
}