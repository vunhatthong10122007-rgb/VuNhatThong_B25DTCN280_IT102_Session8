#include <stdio.h>

int main() {
	int a[5], n=0;
	for ( int i=0 ; i<5 ; i++) {
		printf("nhap gia tri vao phan tu thu %d :", i+1);
		scanf("%d", &a[i]);
	}
	int max=a[0];
	for (int i=0 ; i<5 ; i++){
		if (a[i] > max) max = a[i];
	}
	printf("gia tri lon nhat la : %d\n", max);
	int min=a[0];
	for (int i=0; i<5; i++){
		if (a[i]<min) min = a[i];
	}
	printf("gia tri nho nhat la : %d", min);
}
