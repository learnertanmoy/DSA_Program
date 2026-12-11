//Write a C program that inserts and removes elements from arrays at a given  index

#include<stdio.h>

int main() {
	int arr[20],n,i,pos,item;
	printf("Enter the number of items: ");
	scanf("%d",&n);
	printf("Enter the arry items: ");
	for(i=0;i<n;i++) {
		scanf("%d",&arr[i]);
	}
	printf("array items are: \n");
	for(i=0;i<n;i++) {
		printf("%d\t",arr[i]);
	}
	printf("\nEnter the item that want to insert: ");
	scanf("%d",&item);
    printf("Enter the position: ");
    scanf("%d",&pos);
    n=n+1;
    for(i=n;i>=pos;i--){
		arr[i+1]=arr[i];
	}
	arr[pos]=item;
	printf("New array is: \n");
	for(i=0;i<n;i++){
		printf("%d\t",arr[i]);
	}
	return 0;
}
