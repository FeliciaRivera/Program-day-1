#include <stdio.h>

int main() {
    int panjang, lebar;
    
    printf("=============================\n");
    printf("=   Program 1 (825250003)   =\n");
    printf("=========================\n");
    printf("Input panjang: ");
    scanf("%d", &panjang);
    printf("Input lebar: ");
    scanf("%d", &lebar);
    
    int luas = panjang * lebar;
    int keliling = 2 * (panjang + lebar);
    
    printf("\nHasil\n");
    printf("Luas persegi panjang: %d\n", luas);
    printf("Keliling persegi panjang: %d\n", keliling);
    
    return 0;
}

//Kak Gustian, Ce cecil, ini akuuu feli yang tadi jawab di meet No. 1^ ^