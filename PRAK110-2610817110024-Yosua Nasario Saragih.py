import math

alas = 5
tinggi = 12 
sisi_a = tinggi 
sisi_c = alas
sisi_b = int(math.sqrt(sisi_a**2 + sisi_c**2))

keliling = sisi_a + sisi_b + sisi_c 
luas = int(0.5 * sisi_c * sisi_a)

print("Diketahui :") 
print("Alas =", alas, "cm") 
print("Tinggi =", tinggi, "cm") 
print("Jawaban :")
print("Sisi A =", sisi_a, "cm") 
print("Sisi B =", sisi_b, "cm") 
print("Sisi C =", sisi_c, "cm") 
print("Keliling =", keliling, "cm")
print("Luas =", luas, "cm")