#include <stdio.h>

void enter_arr(int *arr, int flag) {
    for (int i = 0; i < flag; i++) {
        printf("Nhap arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void print_arr(int *arr, int flag) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < flag; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int sum_arr(int *arr, int flag) {
    int sum = 0;
    for (int i = 0; i < flag; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int maxValue(int *arr, int flag) {
    int max = *arr;
    for (int i = 1; i < flag; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int arr[100];
    int flag = 0;   // flag luu s? ph?n t? m?ng
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Moi ban chon menu: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &flag);

                if (flag <= 0 || flag > 100) {
                    printf("So phan tu khong hop le!\n");
                    flag = 0;
                } else {
                    enter_arr(arr, flag);
                }
                break;

            case 2:
                if (flag == 0) {
                    printf("Mang chua duoc nhap!\n");
                } else {
                    print_arr(arr, flag);
                }
                break;

            case 3:
                if (flag == 0) {
                    printf("Mang chua duoc nhap!\n");
                } else {
                    printf("Do dai mang: %d\n", flag);
                }
                break;

            case 4:
                if (flag == 0) {
                    printf("Mang chua duoc nhap!\n");
                } else {
                    int sum = sum_arr(arr, flag);
                    printf("Tong cac phan tu: %d\n", sum);
                }
                break;

            case 5:
                if (flag == 0) {
                    printf("Mang chua duoc nhap!\n");
                } else {
					int maxvalue = maxValue(arr, flag);
                    printf("Phan tu lon nhat: %d\n",maxvalue );
                }
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
                break;
        }

    } while (choice != 6);

    return 0;
}

