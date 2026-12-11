//  Write a C program to sort an array of N elements using the Merge sort algorithm.
//  Using Function 

#include<stdio.h>

void marge(int a[], int l, int mid, int h) {
	int i,j,k;
	int size_1=mid-l+1;
	int size_2=h-mid;
	int L[size_1], R[size_2];
	for(i=0;i<size_1;i++) {
		L[i]=a[l+i];
	}
	for(j=0;j<size_2;j++) {
		R[j]=a[mid+1+j];
	}
	i=0;
	j=0;
	k=l;
	while(i<size_1 && j<size_2) {
		if (L[i]<=R[j]) {
			a[k]=L[i];
			i++;
		}
		else {
			a[k]=R[j];
			j++;
		}
		k++;
	}
	while(i<size_1) {
		a[k]=L[i];
		i++;
		k++;
	}
	while(j<size_2) {
		a[k]=R[j];
		j++;
		k++;
	}
}

void marge_sort(int a[], int l, int h) {
	if(l<h) {
		int mid=(l+h)/2;
		marge_sort(a,l,mid);
		marge_sort(a,mid+1,h);
		marge(a,l,mid,h);
	}
}

int main() {
	int a[10],size,i;
	printf ("Enter the size of Array: ");
	scanf("%d",&size);
	if (size>10) {
		printf ("Array overflos");
	}
	else {
		printf ("The size of array %d. ",size);
		printf ("\nEnter the element of array: ");
		for(i=0;i<size;i++) {
			scanf("%d",&a[i]);
		}
		printf ("The Element of array:\n");
		for(i=0;i<size;i++) {
			printf("[%d]",a[i]);
		}
		marge_sort(a,0,size-1);
		printf ("\nSorted array:\n");
		for(i=0;i<size;i++) {
			printf ("[%d]",a[i]);
		}
	}
	return 0;
}
