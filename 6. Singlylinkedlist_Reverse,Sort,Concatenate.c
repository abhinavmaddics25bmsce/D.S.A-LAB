#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

void insertEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void display(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void sortList(struct Node* head) {
    if (head == NULL) return;
    struct Node *i, *j;
    int temp;
    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

void reverseList(struct Node** head) {
    struct Node* prev = NULL;
    struct Node* current = *head;
    struct Node* next = NULL;
    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *head = prev;
}

struct Node* concatenate(struct Node* head1, struct Node* head2) {
    if (head1 == NULL) return head2;
    if (head2 == NULL) return head1;
    struct Node* temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = head2;
    return head1;
}

int main() {
    struct Node* list1 = NULL;
    struct Node* list2 = NULL;
    int choice;

    insertEnd(&list1, 30);
    insertEnd(&list1, 10);
    insertEnd(&list1, 50);
    insertEnd(&list1, 20);

    insertEnd(&list2, 100);
    insertEnd(&list2, 200);

    while (1) {
        printf("\n Singly Linked List Menu\n");
        printf("1.Display List1");
        printf("  2.Display List2");
        printf("  3.Sort List1");
        printf("  4.Reverse List1");
        printf("  5.Concatenate List2 to List1");
        printf("  6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("List 1: ");
                display(list1);
                break;
            case 2:
                printf("List 2: ");
                display(list2);
                break;
            case 3:
                sortList(list1);
                printf("Sorted List 1: ");
                display(list1);
                break;
            case 4:
                reverseList(&list1);
                printf("Reversed List 1: ");
                display(list1);
                break;
            case 5:
                list1 = concatenate(list1, list2);
                list2 = NULL;
                printf("Concatenated List 1: ");
                display(list1);
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}
