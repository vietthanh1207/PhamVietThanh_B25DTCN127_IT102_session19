#include <stdio.h>

float average(int *arr, int n) {
    float sum = 0;
    int *index = arr;
    for (int i = 0; i < n; i++) {
        sum += *(index + i);
    }
    return sum / n;
}

int main() {
    int n;
	printf("Nhap mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
		printf("Nhap phan tu mang arr[%d] = ",i);
        scanf("%d", &arr[i]);
    }

    float avg = average(arr, n);
    printf("%.2f", avg);

    return 0;
}

