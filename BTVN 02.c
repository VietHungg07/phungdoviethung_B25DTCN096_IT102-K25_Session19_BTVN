#include <stdio.h>
void findValue (int *arr, int *n){
	printf ("Moi ban nhap so phan tu: ");
	scanf ("%d", n);
	for (int i = 0 ; i < *n; i++){
		printf ("Moi ban nhap phan tu %d: ",i);
		scanf ("%d",&arr[i]);
	}
}
void countEvenOdd (int *arr, int n, int *even, int *odd){
	*even= 0;
	*odd = 0;
	for ( int i = 0 ; i < n; i++){
	if ( *(arr + i) % 2 == 0){
		(*even )++;
	}else
		(*odd )++;
	}
}int main (){
	int arr[100];
	int n;
	int even;
	int odd;
	findValue (arr,&n);
	countEvenOdd ( arr,n, &even , &odd);
	printf ("Cac so chan la: %d\n",even);
	printf ("Cac so le la %d",odd);
return 0;
}			
