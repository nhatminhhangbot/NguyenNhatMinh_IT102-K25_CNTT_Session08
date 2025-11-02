#include <stdio.h>

int main() {
	int n;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	for(int i = 0; i < n; i++) {
		printf("Nhap phan tu arr[%d]: ", i);
		scanf("%d", &arr[i]);
		if(arr[i] % 2 == 0) {
			printf("Khong phai so le! Vui long nhap lai: ");
			scanf("%d", &arr[i]);
		}
	}
	printf("\nCac phan tu le trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
	return 0;
}
