#include<stdio.h>

int main (){
	
	int n , arr[n] , number ;
	
	printf("Nhap so phan tu cua mang: ");
	scanf ("%d",&n);
	
	for (int i = 0 ; i < n ; i++){
		while (n != 0){
			printf("Nhap phan tu trong mang:",i+1);
			scanf ("%d",&number);
		 if (number % 2 != 0){
			arr[i] = number ;
			break;
			
		} else {
			printf ("Gia tri nhap khong phai so le! \n");
		}
		
	}
	
}
	printf ("Mang moi la: \n");
	
	for (int i = 0 ; i < n ;i++){
		printf("%d",arr[i]);
	}

	return 0;
}
