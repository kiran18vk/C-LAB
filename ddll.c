#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};
struct Node* head = NULL;

void beginsert();
void lastinsert();
void randominsert();
void begin_delete();
void last_delete();
void random_delete();
void display();
void search();

void main() {
    int choice = 0;
    while (choice != 9) {
        printf("\n\n*********Main Menu*********\n");
        printf("\nChoose one option from the following list ...\n");
        printf("\n===============================================\n");
        printf("\n1.Insert in beginning\n2.Insert at last\n3.Insert at random location\n4.Delete from Beginning\n5.Delete from last\n6.Delete node after specified location\n7.Search for an element\n8.Display\n9.Exit\n");
        printf("\nEnter your choice?\n");
        scanf("%d", &choice);
        switch (choice) {
            case 1: beginsert(); break;
            case 2: lastinsert(); break;
            case 3: randominsert(); break;
            case 4: begin_delete(); break;
            case 5: last_delete(); break;
            case 6: random_delete(); break;
            case 7: search(); break;
            case 8: display(); break;
            case 9: exit(0); break;
            default: printf("Please enter valid choice..");
        }
    }
}

void beginsert() {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    int item;
    if (ptr == NULL) {
        printf("\nOVERFLOW");
    } else {
        printf("\nEnter value\n");
        scanf("%d", &item);
        ptr->data = item;
        ptr->next = head;
        ptr->prev = NULL;
        if (head != NULL)
            head->prev = ptr;
        head = ptr;
        printf("\nNode inserted");
    }
}

void lastinsert() {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node* temp = head;
    int item;
    if (ptr == NULL) {
        printf("\nOVERFLOW");
    } else {
        printf("\nEnter value\n");
        scanf("%d", &item);
        ptr->data = item;
        ptr->next = NULL;
        if (head == NULL) {
            ptr->prev = NULL;
            head = ptr;
        } else {
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = ptr;
            ptr->prev = temp;
        }
        printf("\nNode inserted");
    }
}

void randominsert() {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node* temp = head;
    int item, loc, i;
    if (ptr == NULL) {
        printf("\nOVERFLOW");
    } else {
        printf("\nEnter value\n");
        scanf("%d", &item);
        ptr->data = item;
        printf("\nEnter the location after where you want to insert\n");
        scanf("%d", &loc);
        for (i = 0; i < loc; i++) {
            temp = temp->next;
            if (temp == NULL) {
                printf("\nCan't insert\n");
                return;
            }
        }
        ptr->next = temp->next;
        if (temp->next != NULL)
            temp->next->prev = ptr;
        ptr->prev = temp;
        temp->next = ptr;
        printf("\nNode inserted");
    }
}

void begin_delete() {
    struct Node* ptr = head;
    if (head == NULL) {
        printf("\nUNDERFLOW");
    } else {
        head = head->next;
        if (head != NULL)
            head->prev = NULL;
        free(ptr);
        printf("\nNode deleted from beginning");
    }
}

void last_delete() {
    struct Node* ptr = head;
    if (head == NULL) {
        printf("\nUNDERFLOW");
    } else if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("\nOnly node of the list deleted");
    } else {
        while (ptr->next != NULL)
            ptr = ptr->next;
        ptr->prev->next = NULL;
        free(ptr);
        printf("\nNode deleted from last");
    }
}

void random_delete() {
    struct Node* ptr = head;
    int loc, i;
    printf("\nEnter the location of the node after which you want to perform deletion\n");
    scanf("%d", &loc);
    for (i = 0; i < loc; i++) {
        ptr = ptr->next;
        if (ptr == NULL) {
            printf("\nCan't delete");
            return;
        }
    }
    if (ptr->next != NULL)
        ptr->next->prev = ptr->prev;
    if (ptr->prev != NULL)
        ptr->prev->next = ptr->next;
    free(ptr);
    printf("\nNode deleted");
}

void search() {
    struct Node* ptr = head;
    int item, i = 0, flag = 1;
    printf("\nEnter item to search for\n");
    scanf("%d", &item);
    while (ptr != NULL) {
        if (ptr->data == item) {
            printf("Item found at location %d\n", i + 1);
            flag = 0;
        }
        i++;
        ptr = ptr->next;
    }
    if (flag)
        printf("Item not found\n");
}

void display() {
    struct Node* ptr = head;
    if (head == NULL) {
        printf("\nNothing to display");
    } else {
        printf("\nPrinting values...\n");
        while (ptr != NULL) {
            printf("%d\t", ptr->data);
            ptr = ptr->next;
        }
    }
}
