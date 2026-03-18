#include <stdio.h>

int main() {
    float pi = 3.14159;
    float diameter;
    
    printf("=================================\n");
    printf("=     Program 2 (825250003)     =\n");
    printf("=============================\n");
    printf("Input diameter lingkaran: ");
    scanf("%f", &diameter);
    
    float jari_jari = diameter / 2;
    float luas = pi * jari_jari * jari_jari;
    float keliling = pi * diameter;
    
    printf("\nHasil\n");
    printf("Jari-jari lingkaran: %.2f\n", jari_jari);
    printf("Luas lingkaran: %.2f\n", luas);
    printf("Keliling lingkaran: %.2f\n", keliling);
    
    return 0;
}