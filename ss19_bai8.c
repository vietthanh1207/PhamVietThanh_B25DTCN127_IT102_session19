#include <stdio.h>

int isPrime(int x) {
    if (x < 2) {
        return 0;
    }
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return 0;
        }
    }
    return 1;
}

void enter_arr(int *arr, int *flag) {
    printf("Nhap so phan tu: ");
    scanf("%d", flag);

    if (*flag <= 0 || *flag > 100) {
        *flag = 0;
    }
    if (*flag > 0 && *flag <= 100) {
        for (int i = 0; i < *flag; i++) {
            printf("Nhap arr[%d] = ", i);
            scanf("%d", arr + i);
        }
    }
}

void print_even(int *arr, int flag) {
    printf("Cac so chan: ");
    for (int i = 0; i < flag; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

void print_prime(int *arr, int flag) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < flag; i++) {
        if (isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

void reverse_arr(int *arr, int flag) {
    int left = 0;
    int right = flag - 1;

    while (left < right) {
        int tmp = *(arr + left);
        *(arr + left) = *(arr + right);
        *(arr + right) = tmp;
        left++;
        right--;
    }

    printf("Da dao nguoc mang!\n");
}

void sort_asc(int *arr, int flag) {
    for (int i = 0; i < flag - 1; i++) {
        for (int j = i + 1; j < flag; j++) {
            if (*(arr + i) > *(arr + j)) {
                int tmp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = tmp;
            }
        }
    }
    printf("Da sap xep tang dan!\n");
}

void sort_desc(int *arr, int flag) {
    for (int i = 0; i < flag - 1; i++) {
        for (int j = i + 1; j < flag; j++) {
            if (*(arr + i) < *(arr + j)) {
                int tmp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = tmp;
            }
        }
    }
    printf("Da sap xep giam dan!\n");
}

void search_value(int *arr, int flag) {
    int x;
    int found = 0;

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < flag; i++) {
        if (*(arr + i) == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }

    if (found == 0) {
        printf("Khong tim thay %d trong mang.\n", x);
    }
}

void print_arr(int *arr, int flag) {
    printf("Mang hien tai: ");
    for (int i = 0; i < flag; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int arr[100];
    int flag = 0;
    int choice;

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Nhap mang\n");
        printf("2. In so chan\n");
        printf("3. In so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep tang dan\n");
        printf("6. Sap xep giam dan\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. In lai mang\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        if (choice == 1) {
            enter_arr(arr, &flag);
        }

        if (choice == 2) {
            if (flag == 0) {
                printf("Mang chua nhap!\n");
            }
            if (flag != 0) {
                print_even(arr, flag);
            }
        }

        if (choice == 3) {
            if (flag == 0) {
                printf("Mang chua nhap!\n");
            }
            if (flag != 0) {
                print_prime(arr, flag);
            }
        }

        if (choice == 4) {
            if (flag == 0) {
                printf("Mang chua nhap!\n");
            }
            if (flag != 0) {
                reverse_arr(arr, flag);
            }
        }

        if (choice == 5) {
            if (flag == 0) {
                printf("Mang chua nhap!\n");
            }
            if (flag != 0) {
                sort_asc(arr, flag);
            }
        }

        if (choice == 6) {
            if (flag == 0) {
                printf("Mang chua nhap!\n");
            }
            if (flag != 0) {
                sort_desc(arr, flag);
            }
        }

        if (choice == 7) {
            if (flag == 0) {
                printf("Mang chua nhap!\n");
            }
            if (flag != 0) {
                search_value(arr, flag);
            }
        }

        if (choice == 8) {
            if (flag == 0) {
                printf("Mang chua nhap!\n");
            }
            if (flag != 0) {
                print_arr(arr, flag);
            }
        }

        if (choice == 9) {
            printf("Thoat chuong trinh...\n");
        }

    } while (choice != 9);

    return 0;
}

