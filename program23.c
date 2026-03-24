#include <stdio.h>

void konversi_waktu(int total_detik) {
    int jam, menit, detik;
    
    jam = total_detik / 3600;
    menit = (total_detik % 3600) / 60;
    detik = total_detik % 60;
    
    printf("%d detik = %d jam %d menit %d detik", 
           total_detik, jam, menit, detik);
}

int main() {
    int detik;
    
    printf("Masukkan jumlah detik: ");
    scanf("%d", &detik);
    
    konversi_waktu(detik);
    
    return 0;
}