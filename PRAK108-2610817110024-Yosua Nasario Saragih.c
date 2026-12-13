#include <stdio.h>

int main() {
float putaran = 5; 
float jarak = 14; 
float phi = 3.14;

float keliling = jarak / putaran;
float jari_jari = keliling / (2 * phi);

printf("Diketahui :\n");
printf("Pak Dengklek mengelilingi taman = % .0f putaran\n", putaran);
printf("Jarak total yang ditempuh = % .0f kilometer\n", jarak);
printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f kilometer\n", jari_jari);

return 0;
}