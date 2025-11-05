#include <stdio.h>

union Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    union Employee e1;
    e1.id = 101;
    printf("ID: %d\n", e1.id);
    return 0;
}
