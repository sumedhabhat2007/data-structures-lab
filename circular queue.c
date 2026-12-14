#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

int items[SIZE];
int front = -1;
int rear = -1;

int isFull()
{
    if ((front == 0 && rear == SIZE - 1) || (front == rear + 1))
        return 1;

    return 0;
}

int isEmpty()
{
    if (front == -1)
        return 1;

    return 0;
}

void enQueue(int element)
{
    if (isFull())
    {
        printf("\nQueue is full!!\n");
    }
    else
    {
        if (front == -1)
            front = 0;

        rear = (rear + 1) % SIZE;
        items[rear] = element;

        printf("\nInserted -> %d\n", element);
    }
}

int deQueue()
{
    int element;

    if (isEmpty())
    {
        printf("\nQueue is empty!!\n");
        return -1;
    }

    element = items[front];

    if (front == rear)
    {

        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % SIZE;
    }

    printf("\nDeleted element -> %d\n", element);

    return element;
}

void display()
{
    int i;

    if (isEmpty())
    {
        printf("\nQueue is empty\n");
    }
    else
    {
        printf("\nFront -> %d", front);

        printf("\nItems -> ");

        i = front;

        while (1)
        {
            printf("%d ", items[i]);

            if (i == rear)
                break;

            i = (i + 1) % SIZE;
        }

        printf("\nRear -> %d\n", rear);
    }
}

int main()
{
    int choice, val;

    while (1)
    {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &val);
                enQueue(val);
                break;

            case 2:
                deQueue();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}

