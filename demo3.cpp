#include <stdio.h>
#define MAX 100

int average(int *arr, int n, int *sum){
    int i;
    *sum = 0; 
    for(i = 0; i < n; i++){
        *sum += *(arr + i);
    }
    return *sum;
}

int main(){
    int i, n, sum = 0;
    int arr[MAX];
    float aver;

    printf("Nhap so luong mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu:\n");
    for(i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    average(arr, n, &sum);
    aver = (float)sum / n;
    printf("Tong la: %d\n", sum);
    printf("Trung binh la: %.2f\n", aver);

    return 0;
}

