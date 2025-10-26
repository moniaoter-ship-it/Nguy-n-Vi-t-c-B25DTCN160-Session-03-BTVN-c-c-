#include <stdio.h>

int main() {
    float toan, van, anh;
    float tong, trung_binh;
    // Nhap diem nguoi dung
    printf("Nhap diem Toan: ");
    scanf("%f", &toan);
    printf("Nhap diem Van: ");
    scanf("%f", &van);
    printf("Nhap diem Anh: ");
    scanf("%f", &anh);

    // tinhtong va trung binh
    tong = toan + van + anh;
    trung_binh = tong / 3;

    // In ket qua voi 2 chi so thap phan
    printf("Tong diem: %.2f\n", tong);
    printf("Diem trung binh: %.2f\n", trung_binh);

    return 0;
}
