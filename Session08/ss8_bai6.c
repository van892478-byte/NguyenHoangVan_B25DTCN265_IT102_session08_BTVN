#include <stdio.h>

int main() {
    int i ; 
	int number[5] ;
 	printf("Nhap phan tu cua mang:\n");
    
	for (i = 0; i < 5 ; i++) {
		
    printf("number[%d] = ", i);
	scanf("%d", &number[i]);

	
	if (number[i] % 2 == 0){
		number[i]  += 3 ;
	} else  {
		number[i] += 2 ;
			}
	
	}
	
	printf ("Mang moi la \n ");
	
	for (i = 0 ; i < 5 ; i++){
	printf("number[%d] = %d\n", i, number[i]);
	
	}	
	
    return 0;
}

