#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *head = NULL, *temp, *newnode;

    int a[] = {7, 2, 9, 4};
    int i, count = 0, pos = 1, key = 9, found = 0;

    for (i = 0; i < 4; i++) {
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

    while (temp != NULL) {
        count++;

        if (temp->data == key) {
            found = 1;
            break;
        }

        pos++;
        temp = temp->next;
    }

    temp = head;
    count = 0;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    printf("Count = %d\n", count);

    if (found)
        printf("Found at position %d", pos);
    else
        printf("Not found");

    return 0;
}
