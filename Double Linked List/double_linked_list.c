// 	Write a program in C to that builds a double linked list and performs the following operations as a menu:
//  1. Insertion
//  2. Deletion
//  3. Traversal


#include <stdio.h>
#include <stdlib.h>

struct student {
    struct student *next;
    int marks;
    struct student *prev;
};

int main() {
    struct student *head = NULL;

    int ch;

    while(1) {
        printf("\n1.Add item\n");
        printf("2.Display items\n");
        printf("3.Reverse Display\n");
        printf("4.Delete\n");
        printf("5.Exit\n");
        printf("Enter your Choice: ");
        scanf("%d", &ch);

        struct student *neww, *temp, *tail;

        if(ch == 1) {
            neww = (struct student*)malloc(sizeof(struct student));

            if(neww == NULL) {
                printf("Memory allocation failed");
                continue;
            }

            printf("Enter Marks: ");
            scanf("%d", &neww->marks);

            neww->next = NULL;
            neww->prev = NULL;

            if(head == NULL) {
                head = neww;
            }
            else {
                temp = head;

                while(temp->next != NULL) {
                    temp = temp->next;
                }

                temp->next = neww;
                neww->prev = temp;
            }

            printf("\nMarks is inserted");
        }

        else if(ch == 2) {
            struct student *p = head;

            if(p == NULL) {
                printf("The list is empty");
            }
            else {
                printf("The marks are:\n");

                while(p != NULL) {
                    printf("%d ", p->marks);
                    p = p->next;
                }
            }
        }

        else if(ch == 3) {
            if(head == NULL) {
                printf("The list is empty");
            }
            else {
                tail = head;

                while(tail->next != NULL) {
                    tail = tail->next;
                }

                while(tail != NULL) {
                    printf("%d ", tail->marks);
                    tail = tail->prev;
                }
            }
        }

        else if(ch == 4) {
            int data;

            if(head == NULL) {
                printf("The list is empty");
            }
            else {
                struct student *p = head;

                printf("Enter Item: ");
                scanf("%d", &data);

                // Search the node
                while(p != NULL && p->marks != data) {
                    p = p->next;
                }

                if(p == NULL) {
                    printf("Item not found!");
                }
                else {
                    // Delete first node
                    if(p == head) {
                        head = p->next;

                        if(head != NULL) {
                            head->prev = NULL;
                        }
                    }
                    else {
                        p->prev->next = p->next;

                        if(p->next != NULL) {
                            p->next->prev = p->prev;
                        }
                    }

                    free(p);
                    printf("%d is deleted", data);
                }
            }
        }

        else if(ch == 5) {
            printf("Thank you\n");
            break;
        }

        else {
            printf("INVALID OPTION");
        }
    }

    return 0;
}

