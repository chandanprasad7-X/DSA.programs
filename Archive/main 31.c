#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    float salary;
} Employee;

int main() {
    Employee e1 = {101, "Eve", 75000.0};
    printf("ID: %d\nName: %s\nSalary: %.2f\n", e1.id, e1.name, e1.salary);
    Employee e2 = {102, "abc", 74000.0};
    printf("ID: %d\nName: %s\nSalary: %.2f\n", e2.id, e2.name, e2.salary);
    return 0;
}
