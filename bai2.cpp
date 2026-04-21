#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp[3] = {
        {1, "pham anh quan", 5000},
        {2, "nguyen van a", 6000},
        {3, "tran thi b", 7000}
    };

    printf("Danh sach nhan vien:\n");

    for(int i = 0; i < 3; i++) {
        printf("\nNhan vien %d:\n", i + 1);
        printf("ID: %d\n", emp[i].id);
        printf("Ten: %s\n", emp[i].name);
        printf("Luong: %.2f\n", emp[i].salary);
    }

    return 0;
}
