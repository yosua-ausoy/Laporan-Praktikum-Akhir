#include <stdio.h>

int main() {
float sisi_a = 4; 
float sisi_b = 5; 
float sisi_c = 7;
float harga_per_meter = 85000;

// Menghitung keliling
float keliling = sisi_a + sisi_b + sisi_c;

// Menghitung biaya
float biaya = keliling * harga_per_meter;

printf("Panjang sisi segitiga berturut-turut adalah %.0f, %.0f, dan %.0f\n", sisi_a, sisi_b, sisi_c); 
printf("Keliling Tanah adalah %.0f\n", keliling); 
printf("Biaya yang diperlukan adalah : Rp %.0f\n", biaya);

return 0;
}