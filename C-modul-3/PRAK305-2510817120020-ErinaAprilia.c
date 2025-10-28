#include <stdio.h>

int main() {
    int hari, jam, menit, detik, sisa;

    printf("Masukkan jumlah detik: ");
    scanf("%d", &detik);

    hari = detik / 86400; 
    sisa = detik % 86400;

    jam = sisa / 3600;      
    sisa = sisa % 3600;

    menit = sisa / 60;      
    sisa = sisa % 60;   

    if (hari > 0)
        printf("%d hari %02d:%02d:%02d\n", hari, jam, menit, sisa);
    else
        printf("%02d:%02d:%02d\n", jam, menit, sisa);

    return 0;
}
