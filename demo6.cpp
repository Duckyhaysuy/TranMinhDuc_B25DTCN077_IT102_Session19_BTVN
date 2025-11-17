#include <stdio.h>
#define MAX 100
void copyArray(int *src, int *dest, int n){
    int i;
    for(i = 0; i < n; i++){
        *(dest + i) = *(src + i);
    }
}
int main(){
    int A[MAX], B[MAX];
    int n, i;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang A:\n");
    for(i = 0; i < n; i++){
    	printf("arr[%d]: ",i);
        scanf("%d", &A[i]);
    }

    copyArray(A, B, n);

    printf("Mang B sau khi sao chep:\n");
    for(i = 0; i < n; i++){
        printf("%d ", B[i]);
    }

    return 0;
}

