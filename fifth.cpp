#include <stdio.h>

int main() {
    float celcius, fahrenheit;
    
    printf("===============================================\n");
    printf("= Program 5 (825250003) Celcius to Fahrenheit =\n");
    printf("===============================================\n");
    printf("Input suhu dalam Celcius: ");
    scanf("%f", &celcius);
    
    fahrenheit = (celcius * 9/5) + 32;
    
    printf("===============================================\n");
    printf("%.2f Celcius = %.2f Fahrenheit\n", celcius, fahrenheit);
    return 0;
}