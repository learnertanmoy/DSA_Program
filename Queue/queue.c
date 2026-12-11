//  Write a C program that builds a queue as an abstract data type and carry out its subsequent operations as a menu:
//  1. Enqueue
//  2. Dequeue
//  3. IsFull
//  4. IsEmpty


#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 4

int queue[MAX_SIZE];
int front = -1;
int rear = -1;
void enqueue();
void dequeue();
void show();

int main(){
	int choice;
	while(1) {
		printf ("\nPerfrom operation on the Queue.\n");
		printf ("1.Enqueue the Element\n");
		printf ("2.Dnqueue the Element\n");
		printf ("3.Show the Element\n");
		printf ("4.End");
		printf ("\n\nEnter your choice: ");
		scanf("%d",&choice);
		
		switch(choice) {
			case 1:
				enqueue();
				break;
			case 2:
				dequeue();
				break;
			case 3:
				show();
				break;
			case 4:
				exit(0);
				break;
			default:
				printf ("\nInvalid Choice.");
		}
	}	
}

void enqueue() {
	int element;
	if (rear == MAX_SIZE-1) {
		printf("Queue is full.");
		return;
	}
	printf ("Enter the number: ");
	scanf ("%d", &element);
	if (front == -1){
		front =0;
	}
	rear++;
	queue[rear]=element;
}

void dequeue() {
	if (front==-1 || front>rear){
		printf ("Queue is Empty.");
	}
	else {
		int element = queue[front];
		front++;
		printf("\nPoped Elemnent is: %d", element);
	}
}

void show() {
	int i;
	if (front ==-1 || front > rear) {
		printf ("Underflow !!");
	}
	else{
		printf ("Element present in the queue: \n");
		for (i=front; i<=rear; i++){
			printf ("%d\n", queue[i]);
		}
	}
}
