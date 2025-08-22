#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    int price;
};

void printMenu(struct Dish menu[], int count) {
    printf("\nDanh sach mon an:\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d, Ten: %s, Gia: %d\n", menu[i].id, menu[i].name, menu[i].price);
    }
}

void addDish(struct Dish menu[], int *count) {
    if (*count >= 100) {
        printf("Menu da day!\n");
        return;
    }
    struct Dish newDish;
    newDish.id = *count + 1;
    printf("Nhap ten mon an: ");
    fgets(newDish.name, 50, stdin);
    newDish.name[strcspn(newDish.name, "\n")] = 0;
    printf("Nhap gia mon an: ");
    scanf("%d", &newDish.price);
    while (getchar() != '\n');
    menu[*count] = newDish;
    (*count)++;
    printf("Da them mon an thanh cong!\n");
}

void editDish(struct Dish menu[], int count) {
    int id;
    printf("Nhap ID mon an can sua: ");
    scanf("%d", &id);
    while (getchar() != '\n');
    for (int i = 0; i < count; i++) {
        if (menu[i].id == id) {
            printf("Nhap ten moi: ");
            fgets(menu[i].name, 50, stdin);
            menu[i].name[strcspn(menu[i].name, "\n")] = 0;
            printf("Nhap gia moi: ");
            scanf("%d", &menu[i].price);
            while (getchar() != '\n');
            printf("Da sua mon an thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay mon an voi ID %d!\n", id);
}

void deleteDish(struct Dish menu[], int *count) {
    int id;
    printf("Nhap ID mon an can xoa: ");
    scanf("%d", &id);
    while (getchar() != '\n');
    for (int i = 0; i < *count; i++) {
        if (menu[i].id == id) {
            for (int j = i; j < *count - 1; j++) {
                menu[j] = menu[j + 1];
                menu[j].id = j + 1;
            }
            (*count)--;
            printf("Da xoa mon an thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay mon an voi ID %d!\n", id);
}

void sortByPrice(struct Dish menu[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (menu[i].price > menu[j].price) {
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
                menu[i].id = i + 1;
                menu[j].id = j + 1;
            }
        }
    }
    printf("Da sap xep mon an theo gia thanh cong!\n");
}

void searchDish(struct Dish menu[], int count) {
    int choice;
    printf("Tim kiem theo:\n");
    printf("a. Ten mon an\n");
    printf("b. Gia mon an\n");
    printf("Lua chon (a/b): ");
    scanf("%c", &choice);
    while (getchar() != '\n');
    if (choice == 'a') {
        char searchName[50];
        printf("Nhap ten mon an can tim: ");
        fgets(searchName, 50, stdin);
        searchName[strcspn(searchName, "\n")] = 0;
        for (int i = 0; i < count; i++) {
            if (strcmp(menu[i].name, searchName) == 0) {
                printf("Tim thay: ID: %d, Ten: %s, Gia: %d\n", menu[i].id, menu[i].name, menu[i].price);
                return;
            }
        }
        printf("Khong tim thay mon an voi ten %s!\n", searchName);
    } else if (choice == 'b') {
        int searchPrice;
        printf("Nhap gia can tim: ");
        scanf("%d", &searchPrice);
        while (getchar() != '\n');
        for (int i = 0; i < count; i++) {
            if (menu[i].price == searchPrice) {
                printf("Tim thay: ID: %d, Ten: %s, Gia: %d\n", menu[i].id, menu[i].name, menu[i].price);
                return;
            }
        }
        printf("Khong tim thay mon an voi gia %d!\n", searchPrice);
    } else {
        printf("Lua chon khong hop le!\n");
    }
}

int main() {
    struct Dish menu[100] = {
        {1, "Com tam", 30000},
        {2, "Pho bo", 40000},
        {3, "Bun cha", 35000},
        {4, "Mi xao", 30000},
        {5, "Cha gio", 25000}
    };
    int count = 5;
    int choice;

    do {
        printf("---------MENU----------\n");
        printf("1. Hien thi danh sach mon an \n");
        printf("2. Them mon an \n");
        printf("3. Sua mon an \n");
        printf("4. Xoa mon an \n");
        printf("5. Sap xep danh sach mon an \n");
        printf("6. Tim kiem mon an \n");
        printf("7. Thoat \n");
        printf("Moi ban nhap lua chon : ");
        scanf("%d", &choice);
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                for (int i = 0; i < count; i++) {
                    printf("ID: %d, Gia : %d\n", menu[i].id, menu[i].price);
                }
                break;
            case 2:
                addDish(menu, &count);
                break;
            case 3:
                editDish(menu, count);
                break;
            case 4:
                deleteDish(menu, &count);
                break;
            case 5:
                sortByPrice(menu, count);
                break;
            case 6:
                searchDish(menu, count);
                break;
            case 7:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    return 0;
}