#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *newnode;

    int a[] = {1, 1, 2, 2, 2, 3};
    int i, freed = 0;

    for (i = 0; i < 6; i++) {
        newnode = malloc(sizeof(struct node));
        newnode->data = a[i];
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
            temp = head;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }

    temp = head;

    while (temp != NULL && temp->next != NULL) {
        if (temp->data == temp->next->data) {
            struct node *del = temp->next;
            temp->next = del->next;
            free(del);
            freed++;
        } else {
            temp = temp->next;
        }
    }

    temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
    printf("Freed = %d", freed);

    return 0;
}
