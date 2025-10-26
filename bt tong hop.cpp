#include <stdio.h>
#include <math.h>

int main() {
    float a, b, S;
    printf("Nhap a = ");
    scanf("%f", &a);
    printf("Nhap b = ");
    scanf("%f", &b);
    if (a <= 0 || b <= 0) {
        printf("Gia tri a va b phai lon hon 0.\n");
        return 0;
    }
    S = (sqrt(a * a + b * b) / (a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));
    printf("S = %.2f\n", S);

    return 0;
}
