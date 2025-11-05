#include <stdio.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head;
void create_list();
void display_list();
int main()
{
    create_list();
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    newnode->data=40;
    newnode->next=NULL;
    struct node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newnode;
    display_list();
    return 0;
    
}
create_list(){
    struct node *first=(struct node *)malloc(sizeof(struct node));
    first->data=10;
    first->next=NULL;
    head = first;
    
    struct node *second=(struct node *)malloc(sizeof(struct node));
    second->data=20;
    second->next=NULL;
    first->next = second;
    
    struct node *third=(struct node *)malloc(sizeof(struct node));
    third->data=30;
    third->next=NULL;
    second->next = third;
}
display_list(){
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}