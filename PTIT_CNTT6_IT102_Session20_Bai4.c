#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[12];
};

int main() {
    struct Student student1[5];

    for (int i = 0; i < 5; i++) {
        printf("nhap thong tin sinh vien thu [%d] \n", i+1);
        printf("Nhap ten cua ban : ");
        fgets(student1[i].name, 50, stdin);
        student1[i].name[strcspn(student1[i].name, "\n")] = '\0';

        printf("Nhap tuoi cua ban : ");
        scanf("%d", &student1[i].age);
        while (getchar() != '\n');

        printf("Nhap so dien thoai : ");
        fgets(student1[i].phoneNumber, 12, stdin);
        student1[i].phoneNumber[strcspn(student1[i].phoneNumber, "\n")] = '\0';
    }
    for (int i = 0; i < 5; i++) {
        printf("Studen%d : Ho Ten :%s : Tuoi :%d : Sodienthoai : %s \n"
    , i + 1, student1[i].name, student1[i].age, student1[i].phoneNumber);
    }

    return 0;
}