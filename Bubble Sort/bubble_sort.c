// Write a C program to sort an array of N elements using the Bubble sort algorithm.

#include<stdio.h>

int main() {
	int arr[10],i,j,temp,n,comp=0,swap=0;
	printf("Enter number of items: ");
	scanf("%d",&n);
	printf("Enter array items: ");
	for(i=0; i<n; i++)
	scanf("%d", &arr[i]);
	printf("\nArray items are: ");
	for(i=0; i<n; i++)
	printf("%d ", arr[i]);
	for(i=0; i<n-1; i++) {               //it counts no of passes.
		for(j=0; j<n-1-i; j++) {        //it compare adjacent element
			//comp=comp+1;
			if(arr[j] > arr[j+1]) {
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
				
				//swap = swap + 1;
			}
		}
		//if(swap == 0)
		//break;
	}
	printf("\nThe sorted array is: ");
	for(i=0; i<n; i++)
	printf("%d ", arr[i]);
	//printf("\nTotal no of comparison: %d",comp);
	//printf("\nTotal no of swap: %d",swap);
	
	return 0;
}
