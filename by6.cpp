#include <stdio.h>

int main() {
    float day, cao, dientich;

    // Nhap do dai canh day va chieu cao
    printf("Nhap do dai canh day cua tam giac: ");
    scanf("%f", &day);
    printf("Nhap chieu cao cua tam giac: ");
    scanf("%f", &cao);

    // Tinh dien tich tam giac
    dientich = 0.5 * day * cao;

    // In ket qua voi 2 chi so thap phan
    printf("Dien tich tam giac la: %.2f\n", dientich);

    return 0;
}
