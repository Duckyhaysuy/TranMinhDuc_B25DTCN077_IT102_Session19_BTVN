#include <stdio.h>
#define MAX 100
int countValue(int *arr, int n, int x){
	int i, count = 0;
	for(i=0;i<n;i++){
		if(*(arr+i)==x){
			count++;
		}
	}
	return count;
}
int main(){
	int i,n,x;
	int arr[MAX];
	printf("Nhap so luong mang: ");
	scanf("%d",&n);
	printf("Nhap cac phan tu theo thu tu: \n");
	for(i=0;i<n;i++){
		printf("arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	
	printf("Nhap gia tri x can tim: ");
	scanf("%d",&x);
	
	int findNumber = countValue(arr, n, x);
	printf("Gia tri %d xuat hien %d lan.",x,findNumber);
	
	
	return 0;
}
