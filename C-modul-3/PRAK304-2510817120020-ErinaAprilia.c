#include <stdio.h> 
int main() { 
    int nilai;
    printf("masukkan nilai: ");
    scanf("%d", &nilai); 

    if (nilai < 0 || nilai >= 100) { 
    printf("Anda Menginput Melebihi Limit Bilangan"); 
    } else if (nilai >= 20) { 
    printf("Puluhan"); 
    } else if (nilai >= 10) { 
    printf("Belasan"); 
    } else if (nilai >= 1) { 
    printf("Satuan"); 
    } else { 
    printf("Nol"); 
    } 
    return 0; 
} 