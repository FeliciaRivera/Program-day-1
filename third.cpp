#include <stdio.h>

int main() {
    int sisi;
    
    printf("=================================\n");
    printf("=     Program 3 (825250003)     =\n");
    printf("=================================\n");
    printf("Input panjang sisi kubus: ");
    scanf("%d", &sisi);
    
    int luas = 6 * sisi * sisi;
    int volume = sisi * sisi * sisi;
    
    printf("\nHasil\n");
    printf("Luas permukaan kubus: %d\n", luas);
    printf("Volume kubus: %d\n", volume);
    
    return 0;
}