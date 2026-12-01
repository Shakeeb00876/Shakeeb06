#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head1 = NULL, *head2 = NULL;
    struct node *temp, *newnode;
    struct node *head = NULL, *tail = NULL;

    int a[] = {1, 3, 5};
    int b[] = {2, 4, 6};
    int i;

    for (i = 0; i < 3; i++) {
        newnode = malloc(sizeof(struct node));
        newnode->data = a[i];
        newnode->next = NULL;

        if (head1 == NULL) {
            head1 = newnode;
            temp = head1;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    for (i = 0; i < 3; i++) {
        newnode = malloc(sizeof(struct node));
        newnode->data = b[i];
        newnode->next = NULL;

        if (head2 == NULL) {
            head2 = newnode;
            temp = head2;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    while (head1 != NULL && head2 != NULL) {
        if (head1->data < head2->data) {
            temp = head1;
            head1 = head1->next;
        } else {
            temp = head2;
            head2 = head2->next;
        }

        if (head == NULL) {
            head = tail = temp;
        } else {
            tail->next = temp;
            tail = temp;
        }
    }

    if (head1 != NULL)
        tail->next = head1;

    if (head2 != NULL)
        tail->next = head2;

    temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    return 0;
}
