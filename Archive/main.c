#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp[2] = {{101, "Alice", 60000.0}, {102, "Bob", 55000.0}};
    for (int i = 0; i < 2; i++)
        printf("ID: %d\nName: %s\nSalary: %.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    return 0;
}
