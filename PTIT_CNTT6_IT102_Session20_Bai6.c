#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[12];
};

int main() {
    struct Student students[50] = {
        {"Nguyen Van A", 20, "01234"},
        {"Tran Thi B", 21, "12345"},
        {"Nguyen Huy Hoang", 22, "23456"},
        {"Tran Kim Tien", 23, "23456"},
        {"Tran Tong Huy", 23, "23456"}
    };
    int studentCount = 5;
    int studentId = studentCount;

    printf("Nhap ten cho sinh vien moi: ");
    fgets(students[studentId].name, 50, stdin);
    students[studentId].name[strcspn(students[studentId].name, "\n")] = 0;

    printf("Nhap tuoi cho sinh vien moi: ");
    scanf("%d", &students[studentId].age);

    while (getchar() != '\n');

    printf("Nhap so dien thoai cho sinh vien moi: ");
    fgets(students[studentId].phoneNumber, 12, stdin);
    students[studentId].phoneNumber[strcspn(students[studentId].phoneNumber, "\n")] = 0;

    printf("Da cap nhat thong tin sinh vien moi thanh cong!\n");

    studentCount++;

    for (int i = 0; i < studentCount; i++) {
        printf("Student %d  Ho Ten: %s   Tuoi: %d   So dien thoai: %s\n",
               i + 1, students[i].name, students[i].age, students[i].phoneNumber);
    }

    return 0;
}