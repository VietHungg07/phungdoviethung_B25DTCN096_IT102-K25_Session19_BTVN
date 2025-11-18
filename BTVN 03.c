#include <stdio.h>
void average ( int *arr,int n , float *result){
	int sum = 0;
	for (int i = 0 ; i < n; i++){
		sum += *(arr + i);
	}
	*result = (float)sum / n ;
} 
int main(){
	int arr[100];
	int n;
	float avg;
		printf ("Moi ban nhap phan tu: ");
		scanf ("%d",&n);
	for (int i = 0 ; i < n; i++){
		printf ("Moi ban nhap gia tri phan tu %d: ",i);
		scanf ("%d",&arr[i]);
	}average (arr, n, &avg);
	printf ("Gia tri trung binh cua mang la: %.2f",avg);
	return 0;
}
