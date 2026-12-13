#include <stdio.h>

int main() {
float a = 4; 
float b = 8; 
float c = 3;

printf("Variabel a bernilai %.0f\n", a); 
printf("Variabel b bernilai %.0f\n", b); 
printf("Variabel c bernilai %.0f\n", c);

printf("Apakah a sama dengan b ? jawabannya ad %d\n", a == b);
printf("Apakah b lebih besar dari c ? jawabannya ad %d\n", b > c);
printf("Apakah a tidak sama dengan c ? jawaba adalah %d\n", a != c);

return 0;
}