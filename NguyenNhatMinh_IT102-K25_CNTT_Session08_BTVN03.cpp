#include <stdio.h>

int main() {
    int arr[5] = {1, 7, 9, 2, 5};
    int i, found = 0;

    printf("Cac so chan trong mang: ");

    for(i = 0; i < 5; i++) {
        if(arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if(found == 0) {
        printf("\nMang khong chua so chan.");
    }
	return 0;
}
