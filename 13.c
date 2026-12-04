//13. BST – Searching, Insertion, Minimum, Maximum and Deletion
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node *createNode(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node *insert(struct Node *root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

void search(struct Node *root, int key) {
    if (root == NULL) {
        printf("Element not found\n");
        return;
    }

    if (root->data == key) {
        printf("Element found\n");
        return;
    }

    if (key < root->data)
        search(root->left, key);
    else
        search(root->right, key);
}

struct Node *minimum(struct Node *root) {
    while (root != NULL && root->left != NULL)
        root = root->left;

    return root;
}

struct Node *maximum(struct Node *root) {
    while (root != NULL && root->right != NULL)
        root = root->right;

    return root;
}

struct Node *deleteNode(struct Node *root, int key) {
    if (root == NULL)
        return NULL;

    if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else {
        if (root->left == NULL) {
            struct Node *temp = root->right;
            free(root);
            return temp;
        }

        if (root->right == NULL) {
            struct Node *temp = root->left;
            free(root);
            return temp;
        }

        struct Node *temp = minimum(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

void inorder(struct Node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct Node *root = NULL;
    struct Node *temp;

    int choice, value;

    while (1) {
        printf("\n1. Insert");
        printf("\n2. Search");
        printf("\n3. Find Minimum");
        printf("\n4. Find Maximum");
        printf("\n5. Delete");
        printf("\n6. Display");
        printf("\n7. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                search(root, value);
                break;

            case 3:
                temp = minimum(root);
                if (temp != NULL)
                    printf("Minimum = %d\n", temp->data);
                else
                    printf("Tree is empty\n");
                break;

            case 4:
                temp = maximum(root);
                if (temp != NULL)
                    printf("Maximum = %d\n", temp->data);
                else
                    printf("Tree is empty\n");
                break;

            case 5:
                printf("Enter value: ");
                scanf("%d", &value);
                root = deleteNode(root, value);
                break;

            case 6:
                inorder(root);
                printf("\n");
                break;

            case 7:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
