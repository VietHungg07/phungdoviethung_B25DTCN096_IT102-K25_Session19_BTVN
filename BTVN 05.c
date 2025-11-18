#include <stdio.h>
int compareArrays ( int *a, int *b, int n){
	for (int i = 0; i < n; i ++){
		if (*(a + i) == *(b + i)) {
			return 0;
		}	
	}return 1;
}
int main (){
	int arr_1 [100];
	int arr_2 [100];
	int n;
	
	printf ("Moi ban nhap so phan tu cho mang thu nhat: ");
	scanf ("%d",&n);
	for (int i = 0; i < n; i++){
		printf ("Nhap gia tri phan tu mang thu nhat %d : ",i);
		scanf ("%d",&arr_1[i]);
	}
	
	printf ("Moi ban nhap so phan tu cho mang thu hai: ");
	scanf ("%d",&n);
	for (int i = 0; i < n; i++){
		printf ("Nhap gia tri phan tu mang thu hai %d : ",i);
		scanf ("%d",&arr_2[i]);
	}	
	
 	int result = compareArrays (arr_1 , arr_2 , n );
 	if (result == 1){
 		printf ("---Ham tra ve---: 1");
 	}else{
 		printf ("---Ham tra ve---: 0");
	}return 0;
	}
		
