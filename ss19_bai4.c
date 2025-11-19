#include <stdio.h>

int count_value(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) count++;
    }
    return count;
}

int main() {
    int n, a;
	printf("Nhap mang: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
		printf("Nhap phan tu mang ar[%d] = ",i);
        scanf("%d", &arr[i]);
    }
		printf("So lan xuat hien cua: ");
	    scanf("%d",&a);
		
    int result = count_value(arr, n, a);
	    printf("la: %d lan", result);

    return 0;
}

