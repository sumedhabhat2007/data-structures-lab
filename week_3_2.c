#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

// --- STACK (LIFO) ---
void push(struct Node** top, int val) {
    struct Node* newNode = createNode(val);
    newNode->next = *top;
    *top = newNode;
}

void pop(struct Node** top) {
    if (*top == NULL) return;
    struct Node* temp = *top;
    *top = (*top)->next;
    free(temp);
}

void displayStack(struct Node* top) {
    printf("Stack (Top to Bottom): ");
    while (top != NULL) {
        printf("%d ", top->data);
        top = top->next;
    }
    printf("\n");
}

// --- QUEUE (FIFO) ---
void enqueue(struct Node** front, struct Node** rear, int val) {
    struct Node* newNode = createNode(val);
    if (*rear == NULL) {
        *front = *rear = newNode;
        return;
    }
    (*rear)->next = newNode;
    *rear = newNode;
}

void dequeue(struct Node** front, struct Node** rear) {
    if (*front == NULL) return;
    struct Node* temp = *front;
    *front = (*front)->next;
    if (*front == NULL) {
        *rear = NULL;
    }
    free(temp);
}

void displayQueue(struct Node* front) {
    printf("Queue (Front to Rear): ");
    while (front != NULL) {
        printf("%d ", front->data);
        front = front->next;
    }
    printf("\n");
}

int main() {
    struct Node* stackTop = NULL;
    push(&stackTop, 100); push(&stackTop, 200); push(&stackTop, 300);
    pop(&stackTop);
    printf("NAME:H C Sumedha USN:1WA25CS088\n");
    displayStack(stackTop);

    struct Node *qFront = NULL, *qRear = NULL;
    enqueue(&qFront, &qRear, 11); enqueue(&qFront, &qRear, 22); enqueue(&qFront, &qRear, 33);
    dequeue(&qFront, &qRear);
    displayQueue(qFront);

    return 0;
}
