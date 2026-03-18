#include <stdio.h>

int main() {
    int hitung = 0; 
    printf("========================================\n");
    printf("=  Program 4 (825250003) Integer 1-20  =\n");
    printf("========================================\n");
    
    for(int i = 1; i <= 20; i++) { 
        printf("%d ", i);
        hitung += i;  
    }
    
    printf("\n========================================\n");
    printf("Total perhitungan dari angka 1 sampai 20: %d\n", hitung); 
    return 0;
}