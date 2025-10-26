#include <stdio.h>

int main() {
    int n;
    float A;
    // Nhap n > 1
    printf("Nhap n (>1): ");
    scanf("%d", &n);
    // Kiem tra dieu kien
    if (n <= 1) {
        printf("Gia tri n khong hop le.\n");
        return 0;
    }
    // Tinh bieu thuc
    A = 1.0 / ((n - 1) * n) + 1.0 / (n * (n + 1)) + 1.0 / ((n + 1) * (n + 2));
    // In ket qua
    printf("A = %.5f\n", A);

    return 0;
}
