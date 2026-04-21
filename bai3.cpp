#include <stdio.h>

struct Owner {
    char name[50];
    int age;
};

struct Car {
    char model[50];
    int year;
    struct Owner owner;
};

int main() {
    struct Car car1 = {
        "Toyota Camry",
        2020,
        {"pham anh quan", 20}
    };

    printf("Thong tin xe:\n");
    printf("Model: %s\n", car1.model);
    printf("Nam: %d\n", car1.year);
    printf("Chu xe: %s\n", car1.owner.name);
    printf("Tuoi: %d\n", car1.owner.age);

    return 0;
}
