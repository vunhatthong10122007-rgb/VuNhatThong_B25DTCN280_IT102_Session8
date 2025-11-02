#include <stdio.h>

int main() {
	int a[5];
	for (int i=0; i<5 ;i++){
		printf("nhap gia tri thu %d :", i+1);
		scanf("%d", &a[i]);
	}
	printf("gia tri tuong ung la :");
	for (int i=0;i<5;i++){
		if (a[i]%2==0){
			printf("%d",a[i]+3);
		}else if(a[i]%2!=0){
			printf("%d", a[i]+2);
		}
	}	
	return 0;
}
