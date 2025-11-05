#include <stdio.h>

enum Department { HR, IT, FINANCE };

struct Employee {
    int id;
    char name[50];
    enum Department dept;
};

int main() {
    struct Employee e1 = {101, "Frank", IT};
    printf("ID: %d\nName: %s\nDepartment: %d\n", e1.id, e1.name, e1.dept);
    return 0;
}
