#include <stdio.h>
// Thu vien dung M_PI va ham toan hoc
#include <math.h>  

int main() {
    float r, chu_vi, dien_tich;

    // Nhap ban kinh tu nguoi dung
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);

    // Tinh chu vi 
    chu_vi = 2 * M_PI * r;
    // tinh dien tich 
    dien_tich = M_PI * r * r;

    // In ket qua voi 2 chu so thap phan
    printf("Chu vi = %.2f\n", chu_vi);
    printf("Dien tich = %.2f\n", dien_tich);

    return 0;
}
