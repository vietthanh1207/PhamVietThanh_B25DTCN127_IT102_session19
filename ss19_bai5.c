#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) != *(b + i))
            return 0;
    }
    return 1;
}

int main() {
    int n;
	printf("Nhap mang: ");
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++){
	printf("Nhap mang a: ");
	scanf("%d", &a[i]);
	}

	
	int m;

	printf("Nhap mang: ");
    scanf("%d", &m);

	int b[m];

    for (int i = 0; i < m; i++){
	printf("Nhap mang b: ");
	scanf("%d", &b[i]);
	}
    int result = compareArrays(a, b, n);
    printf("%d", result);

    return 0;
}

