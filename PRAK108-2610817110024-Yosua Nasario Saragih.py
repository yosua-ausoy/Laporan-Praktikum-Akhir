putaran = 5
jarak = 14
phi = 3.14

#Keliling 1 putaran = jarak total / putaran 
keliling = jarak / putaran

#Jari-jari = keliling / (2 * phi) 
jari_jari = keliling / (2 * phi)

print("Diketahui :")
print("Pak Dengklek mengelilingi taman =", putaran, "putaran")
print("Jarak total yang ditempuh =", jarak, "meter")
print("Jawaban :")
print(f"Jari-jari taman yang dikelilingi Pak Dengklek adalah {jari_jari:.2f} kilometer")