#include <stdio.h>

int main() {
	int a[5];
	for (int i=0 ; i<5 ; i++){
		printf("nhap gia tri thu %d :", i+1);
		scanf("%d", &a[i]);
	}
	printf("\n cac phan tu so chan la :");
	for (int i=0;i<5; i++){
		if (a[i]%2==0){
			printf("%d ", a[i]);
		}
	}
	printf("\n cac phan tu khong chu so chan la :");
	for (int i=0 ; i<5; i++){ 
		if (a[i]%2!=0){
			printf("%d ", a[i]);
		}
	}
	return 0;
}
