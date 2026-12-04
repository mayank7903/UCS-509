//4. Count Elements, Find Minimum and Maximum in Singly Linked List
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head = NULL, *temp, *newNode;
    int n, value, count = 0, min, max;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter value: ");
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    temp = head;

    if (temp == NULL) {
        printf("List is empty\n");
        return 0;
    }

    min = max = temp->data;

    while (temp != NULL) {
        count++;

        if (temp->data < min)
            min = temp->data;

        if (temp->data > max)
            max = temp->data;

        temp = temp->next;
    }

    printf("Total nodes = %d\n", count);
    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);

    return 0;
}
