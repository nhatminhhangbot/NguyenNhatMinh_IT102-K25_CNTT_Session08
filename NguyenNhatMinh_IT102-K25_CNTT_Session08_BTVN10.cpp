#include <stdio.h>
#include <math.h>

int main() {
	int n;
	printf("Enter length of arr: ");
	scanf("%d", &n);
	
	int arr[n];
	for(int i = 0; i < n; i++) {
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	printf("Mang sau khi nhap la: ");
	for(int i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\nCac so nguyen to trong mang la: ");
	for(int i = 0; i < n; i++) {
		int isPrime = 1;
		if(arr[i] < 2) {
			continue;
		}
		for(int j = 2; j <= sqrt(arr[i]); j++) {
			if(arr[i] % j == 0) {
				isPrime = 0;
				break;
			}
		}
		if(isPrime) {
			printf("%d ", arr[i]);
		}
	}
	return 0;
}
