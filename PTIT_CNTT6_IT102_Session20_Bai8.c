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
    int insertIndex;

    printf("Nhap vi tri can chen (1-%d): ", studentCount + 1);
    scanf("%d", &insertIndex);
    while (getchar() != '\n');

    if (insertIndex < 1 || insertIndex > studentCount + 1 || studentCount >= 50) {
        printf("Vi tri chen khong hop le hoac mang da day!\n");
        return 1;
    }

    insertIndex--;

    for (int i = studentCount; i > insertIndex; i--) {
        students[i] = students[i - 1];
        students[i].id = i + 1;
    }

    students[insertIndex].id = insertIndex + 1;

    printf("Nhap ten sinh vien moi: ");
    fgets(students[insertIndex].name, 50, stdin);
    students[insertIndex].name[strcspn(students[insertIndex].name, "\n")] = 0;

    printf("Nhap tuoi sinh vien moi: ");
    scanf("%d", &students[insertIndex].age);
    while (getchar() != '\n');

    printf("Nhap so dien thoai sinh vien moi: ");
    fgets(students[insertIndex].phoneNumber, 12, stdin);
    students[insertIndex].phoneNumber[strcspn(students[insertIndex].phoneNumber, "\n")] = 0;

    studentCount++;

    printf("\nDanh sach sinh vien sau khi chen:\n");
    for (int i = 0; i < studentCount; i++) {
        printf("Student %d  ID: %d  Ho Ten: %s  Tuoi: %d  So dien thoai: %s\n",
               i + 1, students[i].id, students[i].name, students[i].age, students[i].phoneNumber);
    }

    return 0;
}