#include <stdio.h>
#define MAX 100

void inputArray(int *a, int *n) {
    printf("Nhap so luong mang: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", a + i);    
    }
}

void outputArray(int *a, int n) {
    printf("Cac phan tu trong mang la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));  
    }
    printf("\n");
}

int lengthArray(int *n) {
    return *n;
}

int sumArray(int *a, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(a + i);  
    }
    return sum;
}

int maxArray(int *a, int n) {
    int max = *a;
    for (int i = 1; i < n; i++) {
        if (*(a + i) > max) {  
            max = *(a + i);
        }
    }
    return max;
}


int main() {
    int arr[MAX], n = 0;
    int choice;

    do {
        printf("\n======= MENU =======\n");
        printf("1. Nhap so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Moi ban chon: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                inputArray(arr, &n);
                break;

            case 2:
                outputArray(arr, n);
                break;

            case 3:
                printf("Do dai mang: %d\n", lengthArray(&n));
                break;

            case 4:
                printf("Tong cac phan tu: %d\n", sumArray(arr, n));
                break;

            case 5:
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Phan tu lon nhat: %d\n", maxArray(arr, n));
                }
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    return 0;
}

