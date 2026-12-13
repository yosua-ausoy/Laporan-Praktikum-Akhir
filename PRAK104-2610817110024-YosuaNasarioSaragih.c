#include <stdio.h>

int main() {
float harga_A = 400000; 
float harga_B = 350000; 
float diskon_A = 13; 
float diskon_B = 21;

float harga_akhir_A = harga_A - (harga_A * diskon_A / 100);
float harga_akhir_B = harga_B - (harga_B * diskon_B / 100);

printf("Harga sepatu A adalah %.0f\n", harga_A); 
printf("Harga sepatu B adalah %.0f\n", harga_B); 
printf("Sepatu A mendapat diskon 13%% sehingga harg menjadi %.0f\n", harga_akhir_A);
printf("Sepatu A mendapat diskon 21%% sehingga harg menjadi %.0f\n", harga_akhir_B);

return 0;
}