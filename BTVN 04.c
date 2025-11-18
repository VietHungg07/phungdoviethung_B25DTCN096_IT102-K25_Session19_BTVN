#include <stdio.h>
int countValue (int *arr, int n , int x){
	int count = 0;
	for (int i = 0; i < n ; i++){
		if (*(arr + i) == x){
			count ++;
		}	
	}return count;
}


int main (){
	int arr[100];
	int n;
	int x;
	printf ("Moi ban nhap so phan tu: ");
	scanf ("%d",&n);
	for (int i = 0; i < n; i++){
		printf ("Moi ban nhap gia tri phan tu %d: ",i);
		scanf ("%d",&arr[i]);
	}printf ("Nhap gia tri can tim: ");
	scanf ("%d",&x);
	int result = countValue (arr,  n, x);
	printf ("So lan so %d xuat hien la: %d lan.",x,result);
		
		
	return 0;
	}	
