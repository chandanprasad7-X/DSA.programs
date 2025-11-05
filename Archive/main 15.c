#include <stdio.h>

struct Address {
    char city[50];
    char state[50];
};

struct Employee {
    int id;
    char name[50];
    struct Address addr;
};

int main() {
    struct Employee e1 = {101, "David", {"New York", "NY"}};
    printf("ID: %d\nName: %s\nCity: %s\nState: %s\n", e1.id, e1.name, e1.addr.city, e1.addr.state);
    return 0;
}
