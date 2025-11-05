#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void create_list(int n) {
    int value;
    struct node *new, *temp;
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        new = (struct node*)malloc(sizeof(struct node));
        new->data = value;
        new->next = NULL;
        if (head == NULL) {
            head = new;
            new->next = head;
        } else {
            temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = new;
            new->next = head;
        }
    }
}

void display_list() {
    if (head == NULL) return;
    struct node *temp = head;
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(head)\n");
}

int main() {
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter values:\n");
    create_list(n);
    printf("Circular Linked List:\n");
    display_list();
    return 0;
}
