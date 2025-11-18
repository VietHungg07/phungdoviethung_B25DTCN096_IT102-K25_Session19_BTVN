#include <stdio.h>
void findValue ( int *arr , int *n){
	printf ("Moi ban nhap so phan tu: ");
	scanf ("%d",n);
	for (int i = 0; i < *n; i++){
		printf ("Moi nhap phan tu %d: ",i);
		scanf ("%d",&arr[i] );
	}	
}	
void findMax(int *arr, int n){
	int max = arr[0];
	for (int i = 0; i < n;i++){
		if ( arr[i] > max ){
		  max = arr[i];
		}
	}printf ("Phan tu lon nhat cua mang la: %d ",max);
}			
int main (){
	int arr[100], n;
	findValue (arr,&n);
	findMax(arr,n);
	return 0;
}
