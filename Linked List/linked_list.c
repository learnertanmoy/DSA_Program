//	Write a program in C to that builds a single linked list and performs the following operations as a menu:
//  1. Insertion
//  2. Deletion
//  3. Traversal


#include <stdio.h>
#include <stdlib.h>

struct student{
	int marks;
	struct student *link;	
};
int main () {
	struct student *start=NULL;
	int choice, marks;
	while(1){
		printf ("-------------------------\n");
		printf ("Press 1 for Incert.\n");
		printf ("Press 2 for Exit.\n");
		printf ("Press 3 for Display.\n");
		printf ("-------------------------\n");
		printf ("Please Enter your choice: ");
		scanf ("%d",&choice);
		if (choice==1) {
			struct student *neww,*p;
			neww = (struct student*)malloc(sizeof(struct student));
			printf("Enter marks: ");
			scanf("%d",&neww->marks);
			neww->link=NULL;
			if (start==NULL) {
				start=neww;
			}
			else {
				p=start;
				while(p->link!=NULL){
					p=p->link;
				}
				p->link=neww;
			}
		}
		else if (choice==2) {
			printf ("Thank You !!");
			break;
		}
		else if (choice==3) {
			struct student *p1=start;
			printf("Marks are: \n");
			while(p1!=NULL) {
				printf ("%d \n",p1->marks);
				p1=p1->link;
			}
		}
		else {
			printf("Please enter a valid option.\n");
		}
	}
}
