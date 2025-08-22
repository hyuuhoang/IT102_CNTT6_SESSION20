#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[12];
};

int main() {
    struct Student student1;

    printf("Nhap ten cua ban : ");
    fgets(student1.name, 50, stdin);
    student1.name[strcspn(student1.name, "\n")] = '\0';

    printf("Nhap tuoi cua ban :");
    scanf("%d", &student1.age);
    while (getchar() != '\n');

    printf("Nhap so dien thoai : ");
    fgets(student1.phoneNumber, 12, stdin);
    student1.phoneNumber[strcspn(student1.phoneNumber, "\n")] = '\0';

    printf("Name: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s\n", student1.phoneNumber);

    return 0;
}