#include<stdio.h>
int countEvenOdd(int *arr, int n, int *even, int *odd){
	int chanLe = *arr;
	int i;
	for(i=0; i<n ; i++){
		if(*(arr+i)%2==0){
			(*even)++;			
		}else{
			(*odd)++;
		}
		
	}
}

int main(){
	int i,n;
	printf("Nhap so luong mang: ");
	scanf("%d",&n);
	
	int arr[n];
	
	for(i=0;i<n;i++){
		printf("Nhap arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	int odd, even;
	int even = countEvenOdd(int &arr, int &n, int &even, int &odd);
	printf("Cac so chan la: %d ",*even);
	printf("Cac so le la: %d ",*odd);
	return 0;
}
