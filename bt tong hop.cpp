#include <stdio.h>
#include <math.h>

int main() {
    float a, b, S;
    // Nhap du lieu
    printf("Nhap a = ");
    scanf("%f", &a);
    printf("Nhap b = ");
    scanf("%f", &b);
    // Kiem tra dieu kien
    if (a <= 0 || b <= 0) {
        printf("Gia tri a va b phai lon hon 0.\n");
        return 0;
    }
    // Tinh bieu thuc
    S = (sqrt(a * a + b * b) / (a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));
    // In ket qua
    printf("S = %.2f\n", S);

    return 0;
}
