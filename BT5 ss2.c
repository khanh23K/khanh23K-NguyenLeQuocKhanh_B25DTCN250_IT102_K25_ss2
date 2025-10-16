#include <stdio.h>

int main() {
    int a = 5, b = 10;
    float c = 3.5;

    
    float tongfloat = a + b + c;

    
    int tongint = a + b + (int)c;

    
    printf("Tong (kieu float)= %.2f\n", tongfloat);
    printf("Tong phan nguyen (kieu int)= %d\n", tongint);
}
