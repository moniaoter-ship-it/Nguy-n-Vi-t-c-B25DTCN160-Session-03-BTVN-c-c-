#include <stdio.h>
#include <math.h>

int main() {
    float a, b, S;
    // Nhap du lieu
    printf("Nhap a = ");
    scanf("%f", &a);
    printf("Nhap b = ");
    scanf("%f", &b);
    // Tinh bieu thuc
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
    // In ket qua voi 2 chu so thap phan
    printf("S = %.2f\n", S);

    return 0;
}
