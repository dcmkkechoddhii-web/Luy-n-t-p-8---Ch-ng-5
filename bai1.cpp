#include <stdio.h>

struct Student {
    char mssv[20];
    char name[50];
};

int main() {
    struct Student s = {"bit240195", "pham anh quan"};

    printf("Thong tin sinh vien:\n");
    printf("MSSV: %s\n", s.mssv);
    printf("Ten: %s\n", s.name);

    return 0;
}
