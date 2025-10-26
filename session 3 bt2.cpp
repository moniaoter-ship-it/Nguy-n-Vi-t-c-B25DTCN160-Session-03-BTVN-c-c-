#include <stdio.h> 
int main () {
    float celsius, fahrenheit;
    // nhap vao nhiet do theo do celsius
    printf ("nhap nhiet do ( celsius ): ");
    scanf ("%f, &celsius");
    // chuyen doi nhiet do tu do celsius sang do Fahrenheit theo cong thuc
    fahrenheit = celsius * 9/5 + 32;
    // hien thi ket qua ra man hinh 
    printf ("nhiet do theo fahrenheit la: %.2f\n", fahrenheit);
    return 0;
}
    
    
