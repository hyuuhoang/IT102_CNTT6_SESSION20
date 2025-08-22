#include <stdio.h>
#include <string.h>

struct MyStruct {
    char name[100];
    int age;
    char phoneNumber[20];
};

int main() {
    struct MyStruct student1;

    // Sử dụng strcpy để gán chuỗi
    strcpy(student1.name, "Nguyen Huy Hoang");
    student1.age = 18;
    strcpy(student1.phoneNumber, "123456789");

    printf("Name: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("Phone Number: %s\n", student1.phoneNumber);

    return 0;
}