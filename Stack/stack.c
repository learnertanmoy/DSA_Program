//  Write a C program that builds a stack as an abstract data type and carry out its subsequent operations as a menu:
//  1.PUSH
//  2.POP
//  3.PEEK
//  4.IsFull
//  5.IsEmpty


#include<stdio.h>
#define MAX 5
#include<stdlib.h>

int top=-1;
int STACK[MAX];
void push();
void pop();
void show();

int main (){
	int choice;
	while (1) {
		printf ("\nPerfrom the Stack Operation.\n");
		printf ("1.Push\n");
		printf ("2.Pop\n");
		printf ("3.Show\n");
		printf ("4.Exit\n");
		printf ("Enter your choice: ");
		scanf("%d",&choice);
		
		switch (choice) {
			case 1:
				push();
				break;
			case 2:
				pop();
				break;
			case 3:
				show();
				break;
			case 4:
				exit(0);
				break;
			default:
				printf("Invalid NUmber!");
		}
	}
}

void push() {
	int x;
	if(top==MAX-1) {
		printf ("Stack Overflow");
	}
	else {
		printf ("Enter the itemm to be pushed in stack: ");
		scanf("%d",&x);
		top=top+1;
		STACK[top]=x;
	}
}

void pop() {
	if (top==-1) {
		printf ("Stack Underflow!");
	}
	else {
		printf ("Poped element is: %d",STACK[top]);
		top=top-1;
	}
}

void show (){
	if (top==-1) {
		printf ("Stack is Empty.");
	}
	else {
		printf ("Stack Element are:\n");
		for(int i=top;i>=0;i--) {
			printf ("%d\n",STACK[i]);
		}
	}
}
