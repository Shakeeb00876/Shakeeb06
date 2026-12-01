#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *prev, *newnode;

    int a[] = {5, 5, 3, 8, 3, 9};
    int i, key = 3;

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
    prev = NULL;

    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Not found");
    } else {
        if (prev == NULL)
            head = temp->next;
        else
            prev->next = temp->next;

        free(temp);
    }

    temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    return 0;
}
