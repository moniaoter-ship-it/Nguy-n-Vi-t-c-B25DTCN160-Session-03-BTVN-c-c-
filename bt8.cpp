#include <stdio.h>

int main() {
    int n;
    int a, b, c, d, nghichdao;

    // Nhap so nguyen co 4 chu so
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    // Tach tung chu so
    // Hang nghin
    a = n / 1000;      
	// Hang tram    
    b = (n / 100) % 10; 
	// Hang chuc   
    c = (n / 10) % 10; 
	// Hang don vi    
    d = n % 10;           
    // Tao so nghich dao
    nghichdao = d * 1000 + c * 100 + b * 10 + a;
    // In ket qua
    printf("So nghich dao la: %d\n", nghichdao);

    return 0;
}
