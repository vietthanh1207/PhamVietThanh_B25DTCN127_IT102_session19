#include <stdio.h>

int findMax(int *arr, int n) {
    int max = *arr;
    int *index = arr;

    for (int i = 0; i < n; i++) {
        if (*(index + i) > max) {
            max = *(index + i);
        }
    }
    return max;
}

int main() {
    int n;

    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    
    for (int i = 0; i < n; i++) {
		printf("Nhap cac phan tu cua mang:arr[%d] = ",i);
        scanf("%d", &arr[i]);
    }

    int maxValue = findMax(arr, n);
    printf("Phan tu lon nhat la: %d\n", maxValue);

    return 0;
}

