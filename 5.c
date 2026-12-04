//5. Compare Two Linked Lists
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createList(int n) {
    struct Node *head = NULL;
    struct Node *temp, *newNode;

    for (int i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter value: ");
        scanf("%d", &newNode->data);

        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }
    }

    return head;
}

int compare(struct Node *a, struct Node *b) {
    while (a != NULL && b != NULL) {
        if (a->data != b->data)
            return 0;

        a = a->next;
        b = b->next;
    }

    return (a == NULL && b == NULL);
}

int main() {
    struct Node *list1, *list2;
    int n1, n2;

    printf("Enter size of first list: ");
    scanf("%d", &n1);

    list1 = createList(n1);

    printf("Enter size of second list: ");
    scanf("%d", &n2);

    list2 = createList(n2);

    if (compare(list1, list2))
        printf("Both lists are identical\n");
    else
        printf("Lists are not identical\n");

    return 0;
}
