#include <stdio.h>
#define SIZE 6

int queue[SIZE], front = -1, rear = -1;

// Function to enqueue an element
void enqueue(int value) {
    if ((rear + 1) % SIZE == front) {
        printf("Queue is full!\n");
        return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % SIZE;  // to move from one to one
    queue[rear] = value;
    printf("%d enqueued successfully.\n", value);
}

// Function to dequeue an element
void dequeue() {
    if (front == -1) {
        printf("Queue is empty!\n");
        return;
    }
    printf("%d dequeued successfully.\n", queue[front]);
    if (front == rear) {
        front = rear = -1;		// when there is a single element in the queue
    } else {
        front = (front + 1) % SIZE;  // to move from one to one
    }
}

// Function to display the queue
void display() {
    if (front == -1) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Circular Queue: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();
    dequeue();
    display();
    enqueue(60);
    display();
    return 0;
}
