#include <stdio.h>
int main() {
    int n, count = 0;
    float sum = 0, avg;

    printf("Nhap cac so (nhap 0 de dung):\n");

    do {
        printf("Nhap so: ");
        scanf("%d", &n);
        if (n != 0) {
            sum += n;
            count++;
        }
    } while (n != 0);

    if (count > 0) {
        avg = sum / count;
        printf("\nTong: %.0f", sum);
        printf("\nTrung binh: %.1f\n", avg);
    } else {
        printf("Khong co so nao de tinh!\n");
    }

    return 0;
}

