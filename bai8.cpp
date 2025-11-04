#include <stdio.h>
int main () {
	int n , i ;
		printf("Nhap so luong phan tu trong mang :") ;
		scanf("%d" , &n);
		
	int arr[n] ;
	for (int i = 0 ; i < n ; i++){
		printf("Nhap phan tu thu %d :" , (i+1));
		scanf("%d" , &arr[i]);
	}
	
	for(i = 0 ; i < n ; i++){
		int swapped = 0 ;
		
		for(int j = 0 ; j < n - i -1 ; j++ ){
			if(arr[j] > arr[j + 1]){
			int temp = arr[j] ;
			arr[j] = arr[j+1] ;
			arr[j+1] = temp ;	
			swapped = 1 ;
			}
		}
		if (swapped == 0 ){
		break ;
	}
	}
	
	printf("Mang da sap xep la :");
	for(int i = 0 ; i < n ; i++){
		printf("%d " , arr[i]);
	}
	int x ;
	printf("\nNhap gia tri can kiem tra :");
	scanf("%d" , &x);
	int found = -1 ;
	int top = 0 , mid , bot = n - 1 ;
	while (top < bot){
		mid = (top + bot) / 2 ;
		if(arr[mid] == x){
			found = mid ;
			break ;
		}else if (x > arr[mid]){
			top = mid + 1 ;
		}else {
			bot = mid - 1 ;
		}
		}
		if (found == -1){
			printf("Khong tim thay!");
		}else {
			printf("Phan tu %d o vi tri %d" , x , found);
		}
}
