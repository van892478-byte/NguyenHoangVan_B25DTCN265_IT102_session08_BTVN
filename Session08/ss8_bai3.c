#include <stdio.h>

int main() {
    int i ; 
	int number[] ;
 	printf("Nhap phan tu cua mang:\n");
    
	for (i = 0; i < 6 ; i++) {
		
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
	}
	int flag = 0; 

    for (int i = 0; i < (sizeof(number) / sizeof(int)); i++) {
        if (number[i] % 2 == 0) {
            printf("Mang co so chan: number[%d] = %d\n", i, number[i]);
            flag = 1;
        }
    }

    if (flag == 0) {
        printf("Mang khong co so chan!\n");
    }

    return 0;
}

