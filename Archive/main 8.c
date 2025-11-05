#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};
struct node *head = NULL;

void create_list() {
    int n, value;
    printf("Enter the number of elements to create list: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &value);
        struct node *new = (struct node*)malloc(sizeof(struct node));
        new->data = value;
        new->next = NULL;
        new->prev = NULL;
        if (head == NULL) {
            head = new;
        } else {
            struct node *temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = new;
            new->prev = temp;
        }
    }
}

void display_list() {
    struct node *temp = head;
    printf("NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insertionatbeginning() {
    int value;
    printf("Enter value to insert at beginning: ");
    scanf("%d", &value);
    struct node *new = (struct node*)malloc(sizeof(struct node));
    new->data = value;
    new->next = head;
    new->prev = NULL;
    if (head != NULL) {
        head->prev = new;
    }
    head = new;
}

void insertionatend() {
    int value;
    printf("Enter value to insert at end: ");
    scanf("%d", &value);
    struct node *new = (struct node*)malloc(sizeof(struct node));
    new->data = value;
    new->next = NULL;
    if (head == NULL) {
        new->prev = NULL;
        head = new;
    } else {
        struct node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = new;
        new->prev = temp;
    }
}

void insertionatposition() {
    int pos, value;
    printf("Enter position and value to insert: ");
    scanf("%d %d", &pos, &value);
    struct node *new = (struct node*)malloc(sizeof(struct node));
    new->data = value;
    if (pos == 1) {
        new->next = head;
        new->prev = NULL;
        if (head != NULL) {
            head->prev = new;
        }
        head = new;
    } else {
        struct node *temp = head;
        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }
        if (temp == NULL) {
            printf("Invalid position!\n");
            free(new);
            return;
        }
        new->next = temp->next;
        new->prev = temp;
        if (temp->next != NULL) {
            temp->next->prev = new;
        }
        temp->next = new;
    }
}

void deletionatbeginning() {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct node *temp = head;
    head = temp->next;
    if (head != NULL) {
        head->prev = NULL;
    }
    free(temp);
}

void deletionatend() {
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct node *temp = head;
    if (temp->next == NULL) {
        free(temp);
        head = NULL;
    } else {
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->prev->next = NULL;
        free(temp);
    }
}

void deletionatposition() {
    int pos;
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    struct node *temp = head;
    if (pos == 1) {
        head = head->next;
        if (head != NULL) {
            head->prev = NULL;
        }
        free(temp);
    } else {
        for (int i = 1; i < pos && temp != NULL; i++) {
            temp = temp->next;
        }
        if (temp == NULL) {
            printf("Invalid position!\n");
            return;
        }
        temp->prev->next = temp->next;
        if (temp->next != NULL) {
            temp->next->prev = temp->prev;
        }
        free(temp);
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n1. Create List\n2. Insert at Beginning\n3. Insert at End\n4. Insert at Position\n5. Delete from Beginning\n6. Delete from End\n7. Delete from Position\n8. Display List\n9. Exit\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                create_list();
                display_list();
                break;
            case 2:
                insertionatbeginning();
                display_list();
                break;
            case 3:
                insertionatend();
                display_list();
                break;
            case 4:
                insertionatposition();
                display_list();
                break;
            case 5:
                deletionatbeginning();
                display_list();
                break;
            case 6:
                deletionatend();
                display_list();
                break;
            case 7:
                deletionatposition();
                display_list();
                break;
            case 8:
                display_list();
                break;
            case 9:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
