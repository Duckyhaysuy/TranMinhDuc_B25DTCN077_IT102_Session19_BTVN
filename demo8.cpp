#include <stdio.h>
#include <math.h>
#define MAX 100

void inputArray(int *a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);
    }
}

void printEven(int *a, int n) {
    printf("Cac so chan: ");
    for (int i = 0; i < n; i++) {
        if (*(a + i) % 2 == 0) {
            printf("%d ", *(a + i));
        }
    }
    printf("\n");
}

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

void printPrime(int *a, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(a + i))) {
            printf("%d ", *(a + i));
        }
    }
    printf("\n");
}

void reverseArray(int *a, int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = *(a + left);
        *(a + left) = *(a + right);
        *(a + right) = temp;
        left++;
        right--;
    }
    printf("Da dao nguoc mang!\n");
}

void sortAscending(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) > *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
    printf("Da sap xep tang dan!\n");
}

void sortDescending(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) < *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
    printf("Da sap xep giam dan!\n");
}

void searchElement(int *a, int n) {
    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (*(a + i) == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay %d trong mang.\n", x);
    }
}

void printArray(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
    printf("\n");
}

int main() {
    int arr[MAX], n = 0;
    int choice;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Moi ban chon: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                printEven(arr, n);
                break;

            case 3:
                printPrime(arr, n);
                break;

            case 4:
                reverseArray(arr, n);
                printf("Mang sau khi dao nguoc: ");
                printArray(arr, n);
                break;

            case 5: {
                int subChoice;
                printf("\n--- MENU SAP XEP ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Moi chon: ");
                scanf("%d", &subChoice);

                if (subChoice == 1) {
                    sortAscending(arr, n);
                    printf("Mang sau khi sap xep: ");
                    printArray(arr, n);
                } else if (subChoice == 2) {
                    sortDescending(arr, n);
                    printf("Mang sau khi sap xep: ");
                    printArray(arr, n);
                } else {
                    printf("Lua chon khong hop le!\n");
                }
                break;
            }

            case 6:
                searchElement(arr, n);
                break;

            case 7:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

