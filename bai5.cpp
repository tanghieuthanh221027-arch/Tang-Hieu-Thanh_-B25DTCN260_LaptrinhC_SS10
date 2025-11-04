#include <stdio.h>
int main (){
	int n , i , x ;
	printf("Nhap so luong phan tu trong mang :") ;
	scanf("%d" , &n);
	int arr[n] ;
	for (i = 0 ; i < n ; i++){
		printf("Nhap phan tu thu %d :" , (i+1));
		scanf("%d" , &arr[i]);
	}
	printf("Nhap gia tri can kiem tra :");
	scanf("%d" , &x);
	int count = 0 ;
	for ( i = 0 ; i < n ; i++){
		if(arr[i] == x){
			count++;
		}
	}
	if(count > 0){
		printf("Phan tu %d xuat hien %d lan trong mang" , x , count);
	}else {
		printf("Phan tu khong ton tai!");
	}
	
	return 0 ;
}
