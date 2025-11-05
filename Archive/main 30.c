#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e1 = {101, "Charlie", 70000.0};
    struct Employee *ptr = &e1;
    printf("ID: %d\nName: %s\nSalary: %.2f\n", ptr->id, ptr->name, ptr->salary);
    return 0;
}
