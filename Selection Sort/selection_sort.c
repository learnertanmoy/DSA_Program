// Write a C program to sort an array of N elements using the Selection sort algorithm

#include<stdio.h>

int main() {
	int arr[20],i,j,k,n,temp;
	printf("Enter the number of item: ");
	scanf("%d",&n);
	printf("Enter %d items: ",n);
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	printf("Array items are: ");
	
	for(i=0;i<n;i++)
	printf("%d ",arr[i]);
	for(i=0;i<n-1;i++) {
		for(j=k=i;j<n;j++) {
			if(arr[j]<arr[k])
			k=j;
		}
		temp=arr[k];
		arr[k]=arr[i];
		arr[i]=temp;
	}
	printf("\n\nSorted array is: ");
	for(i=0;i<n;i++)
	printf("%d ",arr[i]);
}
