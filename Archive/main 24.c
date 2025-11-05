#include <stdio.h>

struct Employee {
    int id;
    struct Employee *next;
};

int main() {
    struct Employee e1 = {101, NULL}, e2 = {102, NULL};
    e1.next = &e2;
    printf("First ID: %d\nSecond ID: %d\n", e1.id, e1.next->id);
    return 0;
}
