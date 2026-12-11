//  Write a C program to sort an array of N elements using the Insertion sort algorithm.

#include <stdio.h>

int main() {
	int arr[10],n,i,j,x;
	printf ("Enter the number of item: ");
	scanf ("%d",&n);
	printf ("Enter the %d item: ",n);
	for (i=0;i<n;i++) {
		scanf ("%d",&arr[i]);
	}
	printf ("The item are: ");
	for (i=0;i<n;i++) {
		printf ("%d   ",arr[i]);
	}
	for(i=1;i<n;i++) {
		x=arr[i];
		j=i-1;
		while (j>=0 && arr[j]>x) {
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=x;
	}
	printf("\n\nThe new Array is: ");
	for (i=0;i<n;i++) {
		printf ("%d\t",arr[i]);
	}
	return 0;
}
