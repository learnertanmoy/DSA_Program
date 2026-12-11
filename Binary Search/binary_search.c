// Write a C program and algorithm that uses a recursive binary search technique to find specific data inside an array.
// Sorted Array 

#include<stdio.h>

int main() {
	int arr[10],n,key,i,low,up,mid;
	printf("Enter the size: ");
	scanf("%d",&n);
	printf("Enter %d items: ",n);
	for(i= 0; i<n; i++) {
		scanf("%d",&arr[i]);
	}
	printf("Array items are: ");
	for(i=0; i<n; i++) {
		printf("%d ",arr[i]);
	}
	printf("\nEnter the key: ");
	scanf("%d",&key);
	low = 0;
	up = n - 1;
	while(low<=up) {
		mid = (low + up) / 2;
		if (key>arr[mid]) {
			low = mid + 1;
		}
		else if (key<arr[mid]) {
			up = mid - 1;
		}
		else {
			printf("Key is found");
			break;	
		}	
	}
	if(low > up) {
		printf("Item is not found");
	}	
	return 0;
}
