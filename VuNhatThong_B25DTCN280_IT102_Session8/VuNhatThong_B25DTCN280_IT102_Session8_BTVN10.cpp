#include <stdio.h>
#include <math.h>

int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    if (n == 2) return 1;
    if (n % 2 == 0) return 0;
    for (int i = 3; i <= sqrt(n); i += 2) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n;
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
	}while (n<=0);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("cac so nguyen to la :");
    int coSoNguyenTo = 0;
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%d ", a[i]);
            coSoNguyenTo = 1;
        }
    }

    if (!coSoNguyenTo) {
        printf("\nKhong co so nguyen to nao trong mang.\n");
    } else {
        printf("\n");
    }

    return 0;
}
