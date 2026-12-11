//  Write a program in C to that builds a single linked list and performs the following operations as a menu:
//  1. Insertion
//  2. Deletion
//  3. Traversal

#include<stdio.h>
#include<stdlib.h>

struct student {
	int marks;
	struct student *link;
};

int main() {
	struct student *start=NULL;
	int choice,marks;
	while(1) {
		printf("\n1.For Insert\n");
		printf("2.For Exit\n");
		printf("3.for display\n");
		printf("4.For delete\n");
		printf("Enter your choice: ");
		scanf("%d",&choice);
		if(choice==1) {
			struct student *neww,*p;
			neww=(struct student*)malloc(sizeof(int));
			printf("Enter marks: ");
			scanf("%d",&neww->marks);
			neww->link=NULL;
			if(start==NULL)
			start=neww;
			else {
				p=start;
				while(p->link!=NULL)
				p=p->link;
				p->link=neww;	
			}	
		}
		else if(choice==2) {
			printf("Thank you");
			break;
		}
		else if(choice==3) {
			struct student *p1=start;
			printf("marks are: \n");
			while(p1!=NULL) {
				printf("%d ",p1->marks);
				p1=p1->link;
			}
		}
		else if(choice==4) {
			int data;
			if(start==NULL) {
				printf("The list is empty");
			}
			else {
				struct student *tmp,*p=start;
				printf("Enter item: ");
				scanf("%d",&data);
				while(p->link!=NULL) {
					if(p->link->marks==data) {
						tmp=p->link;
						p->link=tmp->link;
						free(tmp);
						printf("%d is deleted",data);
						break;	
					}
					p=p->link;	
				}	
			}
		}
		else
		printf("Enter a valid option");
	}
}
