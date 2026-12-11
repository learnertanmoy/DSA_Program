// Write a program in C to that builds a circular linked list and performs the following operations as a menu:
// 1. Insertion
// 2. Deletion
// 3. Traversal

#include<stdio.h>
#include<stdlib.h>

 struct student {
  int marks;
  struct student *next;
 };
 
int main() {
  struct student *head=NULL;

  int ch;
  while(1) {
  	printf("\n1.Add item\n");
  	printf("2.Display items\n");
  	printf("3.delete\n");
  	printf("4.Exit\n");
  	printf("Enter your choice: ");
  	scanf("%d",&ch);
  	
  	if(ch == 1) {
  		struct student *neww,*temp;
  		neww=(struct student*)malloc(sizeof(struct student));
  		printf("Enter marks: ");
  		scanf("%d",&neww->marks);
  		neww->next=NULL;
  
  		if(head==NULL) {
  			head=neww;
  			neww->next=head;
  		}
 		else {
  			temp=head;
  			while(temp->next!=head) {
  				temp=temp->next;
  			}
 			temp->next=neww;
 			neww->next=head;
		}
    	printf("\nMarks is inserted !");
  	}
  	
	else if(ch == 2) {
		struct student *p=head;
    
    	if(p == NULL) {
    		printf("Empty List !");
		}
		else {
			while(p->next != head) {
        		printf("%d ", p->marks);
        		p = p->next;
    		}
    		printf("%d ", p->marks);
    	}
  	}
  	
  	
    else if(ch == 3) {
        int key;
        printf("Enter the no. that you want to delete: ");
        scanf("%d", &key);

        if(head == NULL) {
            printf("Empty");
        }
        else {
            struct student *curr = head, *prev = NULL;

            // Find the required node
            while(curr->marks != key) {
                if(curr->next == head) {
                    printf("\nGiven node is not found in the list!!!");
                    break;
                }

                prev = curr;
                curr = curr->next;
            }  

            // Check whether key is found
            if(curr->marks == key) {

                // Check if node is only node
                if(curr->next == head) {
                    head = NULL;
                    free(curr);
                }

                // Check if node is first node
                else if(curr == head) {
                    struct student *temp = head;

                    while(temp->next != head) {
                        temp = temp->next;
                    }

                    head = curr->next;
                    temp->next = head;
                    free(curr);
                }

                // Check if node is last node
                else if(curr->next == head) {
                    prev->next = head;
                    free(curr);
                }

                // Check if node is middle node
                else {
                    prev->next = curr->next;
                    free(curr);
                }

                printf("\nNode deleted successfully!");
            }
        }
    }

 
	}
	return 0;
}


