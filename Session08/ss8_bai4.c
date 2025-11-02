#include <stdio.h>

int main() {
    int n ,number[n];
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("phan tu phai lon hon 0 vui long nhap lai \n");
        return 0;
    } 
  
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
    }

    printf("Cac phan tu trong mang la: \n");
    
    for (int i = 0; i < n; i++) {
        printf("number[%d] = %d\n", i, number[i]);
    }

    return 0;
}

