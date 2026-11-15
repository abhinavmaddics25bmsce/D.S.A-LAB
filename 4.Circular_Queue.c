#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int cqueue[MAX];
int front = -1;
int rear = -1;

void insert(int item) {
    if ((rear + 1) % MAX == front) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) {
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % MAX;
        }
        cqueue[rear] = item;
        printf("Inserted %d into Circular Queue\n", item);
    }
}

int delete() {
    if (front == -1) {
        printf("Queue Underflow\n");
        return -1;
    } else {
        int item = cqueue[front];
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
        return item;
    }
}

void display() {
    if (front == -1) {
        printf("Queue is Empty\n");
    } else {
        printf("Circular Queue elements are: ");
        int i = front;
        while (i != rear) {
            printf("%d ", cqueue[i]);
            i = (i + 1) % MAX;
        }
        printf("%d \n", cqueue[i]);
    }
}

int main() {
    int choice, item, deletedItem;

    while (1) {
        printf("\n Circular Queue Operations \n");
        printf("1. Insert ");
        printf("2. Delete ");
        printf("3. Display ");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter integer to insert: ");
                scanf("%d", &item);
                insert(item);
                break;

            case 2:
                deletedItem = delete();
                if (deletedItem != -1) {
                    printf("Deleted value: %d\n", deletedItem);
                }
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting Program.\n");
                exit(0);

            default:
                printf("Invalid choice! Please select valid options.\n");
        }
    }
    return 0;
}
