#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[12];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "01234"},
        {2, "Tran Thi B", 21, "12345"},
        {3, "Nguyen Huy Hoang", 22, "23456"},
        {4, "Tran Kim Tien", 23, "23456"},
        {5, "Tran Tong Huy", 23, "23456"}
    };
    int studentCount = 5;
    char searchName[50];

    printf("Nhap ten sinh vien can xoa: ");
    fgets(searchName, 50, stdin);
    searchName[strcspn(searchName, "\n")] = 0;

    int found = 0;
    int foundIndex = -1;
    for (int i = 0; i < studentCount; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            found = 1;
            foundIndex = i;
            break;
        }
    }

    if (found) {
        for (int i = foundIndex; i < studentCount - 1; i++) {
            students[i] = students[i + 1];
            students[i].id = i + 1;
        }
        studentCount--;
        printf("Da xoa sinh vien %s thanh cong!\n", searchName);
    } else {
        printf("Khong tim thay sinh vien %s trong danh sach.\n", searchName);
    }

    printf("\nDanh sach sinh vien sau khi xoa:\n");
    for (int i = 0; i < studentCount; i++) {
        printf("Student %d  ID: %d  Ho Ten: %s  Tuoi: %d  So dien thoai: %s\n",
               i + 1, students[i].id, students[i].name, students[i].age, students[i].phoneNumber);
    }

    return 0;
}