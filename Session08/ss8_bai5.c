#include<stdio.h>

int main (){
	
	int i ,number[5] ;
 	printf("Nhap phan tu cua mang:\n");
    
	for ( i = 0; i < 5 ; i++) {
		
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
	}
	
	int min = number[0] ;
	int max = number[0] ;
	
	for ( i = 0; i < 5; i++) {
        if (number[i] > max) {
            max = number[i];
        }
        if (number[i] < min) {
            min = number[i];
        }
        
 	}
	printf("Phan tu lon nhat trong mang la: %d\n", max);
	
    printf("Phan tu nho nhat trong mang la: %d\n", min);
    
	return 0;
}
