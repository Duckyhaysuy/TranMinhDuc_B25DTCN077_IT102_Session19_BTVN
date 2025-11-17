#include <stdio.h>
#define MAX 100

void countEvenOdd(int *arr, int n, int *even, int *odd){
    int i;
    for(i = 0; i < n; i++){
        if(*(arr + i) % 2 == 0){
            (*even)++;
        } else {
            (*odd)++;
        }
    }
}

int main(){
    int i, n;
    int countEven = 0, countOdd = 0;
    int arr[MAX];

    printf("Nhap so luong mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu:\n");
    for(i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    countEvenOdd(arr, n, &countEven, &countOdd);

    printf("Cac so chan co trong mang la: %d\n", countEven);
    printf("Cac so le co trong mang la : %d\n", countOdd);

    return 0;
}

