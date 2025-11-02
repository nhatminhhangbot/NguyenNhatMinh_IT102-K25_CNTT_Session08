#include <stdio.h>

int main() {
	int n;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	for(int i = 0; i < n; i++) {
		printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
	}
	printf("\nMang vua nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
	return 0;
}
