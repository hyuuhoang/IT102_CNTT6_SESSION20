#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[50];
};

int main() {
    struct Student student1[3] = {
        {"Nguyen Van A", 20, "01234"},
        {"Tran Thi B", 21, "12345"},
        {"Nguyen Huy Hoang", 22, "23456"}
    };
    for (int i = 0; i < 3; i++) {
        printf("Studen1 :%d, Ho Ten :%s, Tuoi :%d, Sodienthoai : %s \n"
            , i + 1, student1[i].name, student1[i].age, student1[i].phoneNumber);
    }

    return 0;
}