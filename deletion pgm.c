#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *head = NULL, *tail = NULL;
void deleteatfront() {
    if (head == NULL) return;
    struct node *temp = head;
    head = head->next;
    if (head == NULL) tail = NULL;
    free(temp);
}
void deleteatend() {
    if (head == NULL) return;
    if (head == tail) {
        free(head);
        head = tail = NULL;
        return;
    }
    struct node *temp = head;
    while (temp->next != tail) temp = temp->next;
    free(tail);
    tail = temp;
    tail->next = NULL;
}
void print() {
    for (struct node *t = head; t; t = t->next)
        printf("%d -> ", t->data);
    printf("NULL\n");
}
int main() {
    struct node *a = malloc(sizeof(*a));
    a->data = 10;
    a->next = NULL;
    struct node *b = malloc(sizeof(*b));
    b->data = 20;
    b->next = NULL;
    a->next = b;
    head = a;
    tail = b;
    print();
    deleteatfront();
    print();
    deleteatend();
    return 0;
}