// Write a C program and algorithm that uses a linear search strategy to find specific data inside an array. 

#include <stdio.h>

int main () {
	int arr[20],n,i,key,c=0;
	printf("Enter the number of item: ");
	scanf("%d",&n);
	printf("Entet the %d numbers: ",n);
	for (i=0; i<n; i++) {
		scanf("%d",&arr[i]);
	}
	printf("The items are: ");
	for (i=0; i<n; i++) {
		printf("%d ",arr[i]);
	}
	printf("\nEnter the scerch Key: ");
	scanf("%d",&key);
	for(i=0; i<n; i++) {
		if (arr[i]==key) {
			printf("Item is Found.");
			c=1;
			break;
		}
	}
	if (c==0) {
		printf("Item not Found.");
	}
}
