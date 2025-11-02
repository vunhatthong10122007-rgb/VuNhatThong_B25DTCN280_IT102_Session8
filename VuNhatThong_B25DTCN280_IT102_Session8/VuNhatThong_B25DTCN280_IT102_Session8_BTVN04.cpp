#include <stdio.h>

int main() {
	int n;
	printf("nhap so phan tu cua mang :");
	scanf("%d", &n);
	int a[n];
	for (int i=0 ; i<n ; i++){
		printf("nhap gai tri mang :");
		scanf("%d", &a[i]);
	}
	for (int i=0 ; i<n ; i++){
		printf("%d ", a[i]);
	}
	return 0;
}
