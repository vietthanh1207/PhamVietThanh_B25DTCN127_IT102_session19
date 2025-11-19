#include <stdio.h>

void count_evenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0){
     	(*even)++;
        }else {
		(*odd)++;
		}
    }
}

int main() {
    int n;
	printf("Nhap mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
		printf("Nhap phan tu mang: arr[%d] = ",i);
        scanf("%d", &arr[i]);
    }

    int even, odd;
    count_evenOdd(arr, n, &even, &odd);

    printf("So luong so chan la: %d \nSo luong so le la: %d", even, odd);
    return 0;
}

