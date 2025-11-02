#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Cac so nguyen to trong mang la: ");

    int number = 0;

    for (int i = 0; i < n; i++) {
        int so = arr[i];
        int flag = 1;

        if (so < 2) flag = 0;
        else {
            for (int j = 2; j * j <= so; j++) {
                if (so % j == 0) {
                    flag = 0;
                    break;
                }
            }
        }

        if (flag == 1) {
            printf("%d ", so);
            number = 1;
        }
    }

    if (number == 0)
        printf("Khong co so nguyen to nao trong mang.");

    printf("\n");
    return 0;
}

