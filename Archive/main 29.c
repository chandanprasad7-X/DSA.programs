#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e1 = {101, "John Doe", 50000.0};
    printf("ID: %d\nName: %s\nSalary: %.2f\n", e1.id, e1.name, e1.salary);
    return 0;
}


