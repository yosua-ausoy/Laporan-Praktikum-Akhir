#include <stdio.h>

int main() {
float a = 9; 
float b = 5; 
float x = 8; 
float y = 8;

int sisa_a_b = (int)a % (int)b; 
int sisa_x_y = (int)x % (int)y; 
int total = sisa_a_b + sisa_x_y;

printf("Variabel a bernilai %.0f\n", a); 
printf("Variabel b bernilai %.0f\n", b); 
printf("Variabel x bernilai %.0f\n", x); 
printf("Variabel y bernilai %.0f\n", y); 
printf("Total sisa bagi dari a dibagi b dan x dibagi y adalah %d\n", total);

return 0;
}