#include <stdio.h>
#include <stdlib.h>

// Node structure
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// ---------------------- Basic Operations ----------------------

// Create a new node
Node* createNode(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Insert at the beginning
void insertAtBeginning(Node** head, int value) {
    Node* newNode = createNode(value);
    newNode->next = *head;
    *head = newNode;
}

// Insert at the end
void insertAtEnd(Node** head, int value) {
    Node* newNode = createNode(value);

    // Empty list case
    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
}

// Insert after a specific value
void insertAfterValue(Node** head, int afterValue, int newValue) {
    Node* current = *head;

    while (current != NULL && current->data != afterValue) {
        current = current->next;
    }

    if (current == NULL) {
        printf("Value %d not found in the list!\n", afterValue);
        return;
    }

    Node* newNode = createNode(newValue);
    newNode->next = current->next;
    current->next = newNode;
}

// Delete first node
void deleteFirst(Node** head) {
    if (*head == NULL) {
        printf("List is already empty!\n");
        return;
    }

    Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}

// Delete last node
void deleteLast(Node** head) {
    if (*head == NULL) {
        printf("List is already empty!\n");
        return;
    }

    if ((*head)->next == NULL) {  // Only one node
        free(*head);
        *head = NULL;
        return;
    }

    Node* current = *head;
    while (current->next->next != NULL) {
        current = current->next;
    }

    free(current->next);
    current->next = NULL;
}

// Delete node with specific value
void deleteByValue(Node** head, int value) {
    if (*head == NULL) return;

    // If head node itself is the one to delete
    if ((*head)->data == value) {
        Node* temp = *head;
        *head = (*head)->next;
        free(temp);
        return;
    }

    Node* current = *head;
    while (current->next != NULL && current->next->data != value) {
        current = current->next;
    }

    if (current->next == NULL) {
        printf("Value %d not found!\n", value);
        return;
    }

    Node* temp = current->next;
    current->next = temp->next;
    free(temp);
}

// ---------------------- Utility Functions ----------------------

void printList(Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    Node* current = head;
    printf("List: ");
    while (current != NULL) {
        printf("%d → ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

void freeList(Node** head) {
    Node* current = *head;
    Node* next;

    while (current != NULL) {
        next = current->next;
        free(current);
        current = next;
    }
    *head = NULL;
}

// ---------------------- Main Demo ----------------------
int main() {
    Node* head = NULL;

    // Some operations demo
    insertAtEnd(&head, 10);
    insertAtEnd(&head, 20);
    insertAtBeginning(&head, 5);
    insertAtEnd(&head, 30);
    insertAfterValue(&head, 20, 25);

    printf("After insertions:\n");
    printList(head);

    deleteFirst(&head);
    deleteLast(&head);
    deleteByValue(&head, 20);

    printf("\nAfter deletions:\n");
    printList(head);

    // Clean up
    freeList(&head);
    printf("\nList freed.\n");

    return 0;
}