#include <stdio.h>
int linearSearch(int arr[] , int n , int x){
	for (int i = 0 ; i < n ; i++){
		if(arr[i] == x){
		return i ;
		}
	}
	return -1 ;
}
int main () {
	int n, arr[1000],x ;
	printf("Nhap so luong phan tu trong mang :") ;
	scanf("%d" , &n);
	
	for (int i = 0 ; i < n ; i++){
		printf("Nhap phan tu thu %d :" , (i+1));
		scanf("%d" , &arr[i]);
	}
	
	printf("Nhap gia tri can tim :");
	scanf("%d" , &x);
	
	int result = linearSearch(arr , n , x);
	if (result != -1){
		printf("Tim duoc %d o vi tri %d \n" , x ,(result + 1));
	}else {
		printf("Khong tim thay!");
	}
	return 0 ;
}
