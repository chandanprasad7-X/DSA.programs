#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void create_list(int n) {
    int value;
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        struct node *new = (struct node*)malloc(sizeof(struct node));
        new->data = value;
        new->next = NULL;
        if (head == NULL) {
            head = new;
        } else {
            struct node *temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = new;
        }
    }
}

void display_list() {
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void reverse_list() {
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;
    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    head = prev;
}

int main() {
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    create_list(n);
    printf("Original List:\n");
    display_list();

    reverse_list();
    printf("Reversed List:\n");
    display_list();

    return 0;
}
