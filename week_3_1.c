#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Helper function to create a node
struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// a. Create / append a doubly linked list
void createOrAppend(struct Node** head, int val) {
    struct Node* newNode = createNode(val);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

// b. Insert a new node to the left of a specific value
void insertLeft(struct Node** head, int target, int val) {
    struct Node* temp = *head;

    while (temp != NULL && temp->data != target) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d not found.\n", target);
        return;
    }

    struct Node* newNode = createNode(val);
    newNode->next = temp;
    newNode->prev = temp->prev;

    if (temp->prev != NULL) {
        temp->prev->next = newNode;
    } else {
        *head = newNode; // We are replacing the head
    }
    temp->prev = newNode;
}

// c. Delete the node based on a specific value
void deleteByValue(struct Node** head, int target) {
    struct Node* temp = *head;

    while (temp != NULL && temp->data != target) {
        temp = temp->next;
    }

    if (temp == NULL) return; // Not found

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        *head = temp->next; // Deleting the head
    }

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    free(temp);
}

// d. Display the contents of the list
void displayDLL(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
    createOrAppend(&head, 10);
    createOrAppend(&head, 30);
    createOrAppend(&head, 40);
    printf("NAME:H C Sumedha  USN:1WA25CS088\n");
    printf("Initial List: "); displayDLL(head);

    insertLeft(&head, 30, 20);
    printf("Insert 20 to the left of 30: "); displayDLL(head);

    deleteByValue(&head, 40);
    printf("Delete 40: "); displayDLL(head);

    return 0;
}
