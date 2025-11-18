#include <stdio.h>

void inputArray ( int *arr ,int  *n){
	printf ("Moi ban nhap so phan tu: ");
	scanf ("%d", n);
	for ( int i = 0 ; i < *n ; i++){
		printf ("Nhap gia tri phan tu %d: ",i);
		scanf ("%d",arr + i);
	}
}
void screenArray (int  *arr,int n){
		printf ("Hien thi mang: ");
	for ( int i = 0; i < n; i++){
		printf (" %d",*(arr + i));
	}
}
int longArray (int *arr, int n){
	return n;
}
int sumArray (int *arr, int n){
	int sum = 0;
	for (int i = 0 ; i < n; i++){
		sum += *(arr + i);
	}return sum;
}
int maxArray ( int *arr, int n ){
	int max = *arr;
	for ( int i = 0 ; i < n; i++){
		if (*(arr + i) > max){
			max = *(arr + i);
			}	
		}return max;
}		
int main (){
	int choice;
	int arr[100];int n;
	do{
		printf ("\n--------MENU--------\n");
		printf ("1. Nhap vao so phan tu va tung phan tu.\n");
		printf ("2. Hien thi cac phan tu trogn mang.\n");
		printf ("3. Tinh do dai mang.\n");
		printf ("4. Tinh tong cac phan tu trong mang.\n");
		printf ("5. Hien thi phan tu lon nhat.\n");
		printf ("6. Thoat.\n");
		printf ("Moi nhan su lua chon cua ban: ");	
		scanf ("%d",&choice);
	switch (choice){
		case 1: 
		 	 inputArray (arr, &n);
		
		break;
		
		case 2:
			if (n > 0){
			 screenArray(arr, n);
            }else{ 
			printf("Mang chua duoc nhap!\n");
            }
		break;
		
		case 3:
			if (n > 0){
				printf("Do dai mang: %d\n", longArray(arr, n));
			}else{ 
				printf("Mang chua duoc nhap!\n");
            }
		break;
		
		case 4:
			if (n > 0){
				printf("Tong cac phan tu: %d\n", sumArray(arr, n));
			}else{ 
				printf("Mang chua duoc nhap!\n");
            }
        break;
        
        case 5:
        	if (n > 0){
				printf("Phan tu lon nhat: %d\n", maxArray(arr, n));
			}else{ 
				printf("Mang chua duoc nhap!\n");
            }
		break;
		
		case 6: 
			printf ("Ket thuc chuong trinh !");
		break;
		
		default: 
			printf ("Lua chon khong hop le. Vui long chon lai.");
		break;
	}
	}while ( choice != 6);
	return 0;
	}		
	
			
				
			
		
	
