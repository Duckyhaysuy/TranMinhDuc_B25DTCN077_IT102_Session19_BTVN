#include <stdio.h>
#define MAX 100

int compareArrays(int *a, int *b, int n){
    int i;

    for(i = 0; i < n; i++){
        if( *(a + i) != *(b + i) ){
            return 0;  
        }
    }

    return 1;
}

int main(){
    int a[MAX], b[MAX];
    int n, i;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang A:\n");
    for(i = 0; i < n; i++){
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap cac phan tu cua mang B:\n");
    for(i = 0; i < n; i++){
        printf("b[%d] = ", i);
        scanf("%d", &b[i]);
    }

    int result = compareArrays(a, b, n);

    if(result == 1){
        printf("Hai mang giong nhau.\n");
    } else {
        printf("Hai mang khong giong nhau.\n");
    }

    return 0;
}

